// 功能：功能未能确认；调用 FUN_ram_02e6ee9e、FUN_ram_02e6869e。
// 名称：FUN_ram_02d7515a
// 地址：0x2d7515a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7515a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02e6ee9e();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s]get file info fail : %x\n","fs_fgetinfo",param_2);
  }
  FUN_ram_02e6395c();
  return iVar1;
}
