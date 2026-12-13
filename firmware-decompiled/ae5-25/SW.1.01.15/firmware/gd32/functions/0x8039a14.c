// 功能：检查 VHAL 同步状态，按条件提交 AUTOLAMP_SET、IPCSET_ITEM2 信号，涉及缓存 0x20006a64、0x20000418。
// 名称：FUN_08039a14
// 地址：0x8039a14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08039a14(ushort param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = FUN_08028764();
  if ((iVar2 == 1) &&
     (uVar1 = (ushort)param_2 & 0xf | (param_1 & 0xf) << 4 | (ushort)((param_2 & 0xff) << 8),
     _DAT_20000418 != uVar1)) {
    FUN_080206f0(4,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x113c,"autolamp:%d->%d",DAT_20006a64,param_2);
    DAT_20006a64 = (undefined1)param_2;
    _DAT_20000418 = uVar1;
    FUN_080218cc(param_2);
    FUN_0802af30(0x12);
    FUN_0802af30(0x2b);
  }
  return;
}
