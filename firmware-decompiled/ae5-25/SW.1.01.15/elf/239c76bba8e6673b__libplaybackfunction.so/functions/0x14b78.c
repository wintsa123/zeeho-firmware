// 功能：实现 scale：处理相关业务逻辑；调用 playback::FFmpegMetaData::scale、LogPrint、width、height、sws_freeContext，使用字符串 "<3>[ playback ][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：scale
// 地址：0x14b78
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::scale(playback::SPMetaData::Thumbnail*, int, int) */

undefined4 __thiscall
playback::FFmpegMetaData::scale(FFmpegMetaData *this,Thumbnail *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ShareMemory *pSVar6;

  iVar1 = *(int *)(this + 0x14);
  if (iVar1 == 0) {
    LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x103,
             "mframe is null\n");
    uVar2 = 0xffffffff;
  }
  else if (*(int *)(iVar1 + 0x48) * *(int *)(iVar1 + 0x44) < 1) {
    LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x108,
             "invliad width(%d) and height(%d)\n",*(int *)(iVar1 + 0x44),*(int *)(iVar1 + 0x48));
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(this + 0xc) != 0) {
      sws_freeContext();
      *(undefined4 *)(this + 0xc) = 0;
    }
    pSVar6 = *(ShareMemory **)(this + 0x30);
    if (pSVar6 != (ShareMemory *)0x0) {
      XOSAL::ShareMemory::~ShareMemory(pSVar6);
      operator_delete(pSVar6,0x34);
      *(undefined4 *)(this + 0x30) = 0;
    }
    iVar1 = param_2;
    if (param_2 < 1) {
      iVar1 = param_3;
    }
    if (iVar1 < 1) {
      param_2 = *(int *)(*(int *)(this + 0x14) + 0x44);
      param_3 = *(int *)(*(int *)(this + 0x14) + 0x48);
    }
    else if (param_2 < 1) {
      param_2 = __aeabi_idiv(*(int *)(*(int *)(this + 0x14) + 0x44) * param_3,
                             *(undefined4 *)(*(int *)(this + 0x14) + 0x48));
    }
    else if (param_3 < 1) {
      param_3 = __aeabi_idiv(*(int *)(*(int *)(this + 0x14) + 0x48) * param_2,
                             *(undefined4 *)(*(int *)(this + 0x14) + 0x44));
    }
    uVar4 = param_2 + 0xfU & 0xfffffff0;
    uVar5 = param_3 + 0xfU & 0xfffffff0;
    LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","scale",0x125,"%d/%d\n",
             param_2,param_3);
    LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","scale",0x128,"%d/%d\n",
             uVar4,uVar5);
    iVar1 = av_image_get_buffer_size(2,uVar4,uVar5,1);
    pSVar6 = operator_new(0x34);
    XOSAL::ShareMemory::ShareMemory(pSVar6,iVar1,false);
    *(ShareMemory **)(this + 0x30) = pSVar6;
    uVar2 = XOSAL::ShareMemory::data();
    iVar1 = av_image_fill_arrays(param_1,param_1 + 0x10,uVar2,2,uVar4,uVar5,1);
    if (iVar1 < 0) {
      LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x12e,
               "av_image_fill_arrays fail\n");
      pSVar6 = *(ShareMemory **)(this + 0x30);
      if (pSVar6 != (ShareMemory *)0x0) {
        XOSAL::ShareMemory::~ShareMemory(pSVar6);
        operator_delete(pSVar6,0x34);
      }
      uVar2 = 0xffffffff;
      *(undefined4 *)(this + 0x30) = 0;
    }
    else {
      iVar1 = *(int *)(this + 0x14);
      iVar1 = sws_getContext(*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x48),
                             *(undefined4 *)(iVar1 + 0x50),uVar4,uVar5,2,1,0,0,0);
      *(int *)(this + 0xc) = iVar1;
      if (iVar1 == 0) {
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x13c,
                 "Impossible to create scale context for the conversion\n");
        uVar2 = 0xffffffff;
      }
      else {
        iVar3 = *(int *)(this + 0x14);
        uVar2 = *(undefined4 *)(iVar3 + 0x48);
        *(uint *)(param_1 + 0x20) = uVar4;
        *(uint *)(param_1 + 0x24) = uVar5;
        *(undefined4 *)(param_1 + 0x28) = 0;
        uVar2 = sws_scale(iVar1,iVar3,iVar3 + 0x20,0,uVar2,param_1,param_1 + 0x10);
        LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","scale",0x146,
                 "ret = %d\n",uVar2);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
