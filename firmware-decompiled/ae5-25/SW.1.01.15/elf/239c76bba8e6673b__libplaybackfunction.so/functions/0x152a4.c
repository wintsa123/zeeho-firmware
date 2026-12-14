// 功能：实现 prasePacket：处理相关业务逻辑；调用 playback::FFmpegMetaData::prasePacket、decodeThumbnail、LogPrint、width、height，使用字符串 "<3>[ playback ][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：prasePacket
// 地址：0x152a4
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::prasePacket(playback::SPMetaData::Thumbnail*, int, int) */

int __thiscall
playback::FFmpegMetaData::prasePacket
          (FFmpegMetaData *this,Thumbnail *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__dest;
  int iVar5;
  void *__src;
  size_t __n;
  uint uVar6;
  uint uVar7;
  ShareMemory *pSVar8;

  if (*(int *)(param_1 + 0x28) == 0) {
    iVar4 = decodeThumbnail(this,(AVPacket *)(this + 0x40),*(AVFrame **)(this + 0x14));
    if (iVar4 == 0) {
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = uVar3;
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = uVar3;
      *(undefined4 *)(param_1 + 0x18) = uVar1;
      *(undefined4 *)(param_1 + 0x1c) = uVar2;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = uVar3;
      *(undefined4 *)(param_1 + 0x24) = uVar1;
      *(undefined4 *)(param_1 + 0x28) = uVar2;
      iVar4 = *(int *)(this + 0x14);
      if (iVar4 == 0) {
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x103,
                 "mframe is null\n");
        iVar4 = -1;
      }
      else if (*(int *)(iVar4 + 0x48) * *(int *)(iVar4 + 0x44) < 1) {
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x108,
                 "invliad width(%d) and height(%d)\n",*(int *)(iVar4 + 0x44),*(int *)(iVar4 + 0x48))
        ;
        iVar4 = -1;
      }
      else {
        if (*(int *)(this + 0xc) != 0) {
          sws_freeContext();
          *(undefined4 *)(this + 0xc) = 0;
        }
        pSVar8 = *(ShareMemory **)(this + 0x30);
        if (pSVar8 != (ShareMemory *)0x0) {
          XOSAL::ShareMemory::~ShareMemory(pSVar8);
          operator_delete(pSVar8,0x34);
          *(undefined4 *)(this + 0x30) = 0;
        }
        iVar4 = param_2;
        if (param_2 < 1) {
          iVar4 = param_3;
        }
        if (iVar4 < 1) {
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
        uVar6 = param_2 + 0xfU & 0xfffffff0;
        uVar7 = param_3 + 0xfU & 0xfffffff0;
        LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","scale",0x125,
                 "%d/%d\n",param_2,param_3);
        LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","scale",0x128,
                 "%d/%d\n",uVar6,uVar7);
        iVar4 = av_image_get_buffer_size(2,uVar6,uVar7,1);
        pSVar8 = operator_new(0x34);
        XOSAL::ShareMemory::ShareMemory(pSVar8,iVar4,false);
        *(ShareMemory **)(this + 0x30) = pSVar8;
        uVar3 = XOSAL::ShareMemory::data();
        iVar4 = av_image_fill_arrays(param_1,param_1 + 0x10,uVar3,2,uVar6,uVar7,1);
        if (iVar4 < 0) {
          LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x12e,
                   "av_image_fill_arrays fail\n");
          pSVar8 = *(ShareMemory **)(this + 0x30);
          if (pSVar8 != (ShareMemory *)0x0) {
            XOSAL::ShareMemory::~ShareMemory(pSVar8);
            operator_delete(pSVar8,0x34);
          }
          iVar4 = -1;
          *(undefined4 *)(this + 0x30) = 0;
        }
        else {
          iVar4 = *(int *)(this + 0x14);
          iVar4 = sws_getContext(*(undefined4 *)(iVar4 + 0x44),*(undefined4 *)(iVar4 + 0x48),
                                 *(undefined4 *)(iVar4 + 0x50),uVar6,uVar7,2,1,0,0,0);
          *(int *)(this + 0xc) = iVar4;
          if (iVar4 == 0) {
            LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","scale",0x13c,
                     "Impossible to create scale context for the conversion\n");
            iVar4 = -1;
          }
          else {
            iVar5 = *(int *)(this + 0x14);
            uVar3 = *(undefined4 *)(iVar5 + 0x48);
            *(uint *)(param_1 + 0x20) = uVar6;
            *(uint *)(param_1 + 0x24) = uVar7;
            *(undefined4 *)(param_1 + 0x28) = 0;
            uVar3 = sws_scale(iVar4,iVar5,iVar5 + 0x20,0,uVar3,param_1,param_1 + 0x10);
            LogPrint("<1>[ playback ][%s %s %s %d] INF: ","","FFmpegMetaData.cpp","scale",0x146,
                     "ret = %d\n",uVar3);
            iVar4 = 0;
          }
        }
      }
      return iVar4;
    }
  }
  else {
    if (*(int *)(param_1 + 0x28) == 1) {
      pSVar8 = *(ShareMemory **)(this + 0x30);
      if (pSVar8 != (ShareMemory *)0x0) {
        XOSAL::ShareMemory::~ShareMemory(pSVar8);
        operator_delete(pSVar8,0x34);
        *(undefined4 *)(this + 0x30) = 0;
      }
      pSVar8 = operator_new(0x34);
      XOSAL::ShareMemory::ShareMemory(pSVar8,*(int *)(this + 0x5c),false);
      *(ShareMemory **)(this + 0x30) = pSVar8;
      __dest = (void *)XOSAL::ShareMemory::data();
      __n = *(size_t *)(this + 0x5c);
      __src = *(void **)(this + 0x58);
      *(void **)param_1 = __dest;
      memcpy(__dest,__src,__n);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x5c);
      return 0;
    }
    iVar4 = 0;
  }
  return iVar4;
}
