// 功能：检查 VHAL 同步状态，按条件提交 IPCSET_ITEM1 信号，涉及缓存 0x20006a5a。
// 名称：FUN_0803981c
// 地址：0x803981c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803981c(uint param_1)

{
  int iVar1;

  iVar1 = FUN_08028764();
  if ((iVar1 == 1) && (DAT_20006a5a != param_1)) {
    FUN_080206f0(4,"DATA_HANDLE",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/SE02_GD32_mod/app/dataProcess/dataProcess.c"
                 ,0x80a,"theme:%d",param_1);
    DAT_20006a5a = (byte)param_1;
    FUN_08021874(param_1);
    FUN_0802af30(0x2a);
  }
  return;
}
