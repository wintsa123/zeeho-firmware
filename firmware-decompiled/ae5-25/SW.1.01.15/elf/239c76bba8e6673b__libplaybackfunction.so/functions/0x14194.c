// 功能：实现 videoAttr：处理相关业务逻辑；调用 playback::FFmpegMetaData::videoAttr、LogPrint、av_dict_get、avcodec_get_name、VsnPrinter::printf，使用字符串 "<3>[ playback ][%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：videoAttr
// 地址：0x14194
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::videoAttr(int, int, playback::SPMetaData::VideoAttribute&) */

undefined4 __thiscall
playback::FFmpegMetaData::videoAttr
          (FFmpegMetaData *this,int param_1,int param_2,VideoAttribute *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_3 + 0xc) = 0;
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (((param_2 | param_1) < 0) || (*(int *)(this + 0x18) <= param_1)) {
    LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","videoAttr",0x265,
             "bad prog=%d/%d idx=%d\n",param_1,*(int *)(this + 0x18),param_2);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(*(int *)(this + 0x1c) + param_1 * 4);
    iVar1 = *(int *)(iVar3 + 8);
    if (param_2 < iVar1) {
      iVar3 = *(int *)(iVar3 + (param_2 + 0x24) * 4);
      iVar1 = 0;
      if (iVar3 == 0) {
        LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","videoAttr",0x270,
                 "stream is null\n");
        uVar2 = 0xffffffff;
      }
      else {
        do {
          iVar1 = av_dict_get(*(undefined4 *)(iVar3 + 0x58),"",iVar1,2);
        } while (iVar1 != 0);
        uVar2 = avcodec_get_name(*(undefined4 *)(*(int *)(iVar3 + 8) + 0x30));
        VsnPrinter::printf((char *)(param_3 + 0x14),8,"%s",uVar2);
        iVar1 = *(int *)(iVar3 + 8);
        uVar2 = 0xffffffff;
        *(undefined4 *)param_3 = *(undefined4 *)(iVar1 + 0x78);
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)(iVar1 + 0x7c);
        if (*(int *)(iVar3 + 0x1a8) != 0) {
          uVar2 = __aeabi_idiv(*(int *)(iVar3 + 0x1a4) * 1000);
        }
        *(undefined4 *)(param_3 + 0xc) = uVar2;
        uVar4 = *(undefined4 *)(iVar1 + 0x48);
        uVar2 = 0;
        *(undefined4 *)(param_3 + 8) = 0;
        *(undefined4 *)(param_3 + 0x10) = uVar4;
      }
    }
    else {
      LogPrint("<3>[ playback ][%s %s %s %d] ERR: ","","FFmpegMetaData.cpp","videoAttr",0x26b,
               "idx=%d num=%d\n",param_2,iVar1);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
