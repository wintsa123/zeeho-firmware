// 功能：功能未能确认；调用 FUN_ram_02e6ef0a、FUN_ram_02e6869e。
// 名称：FUN_ram_02d7518c
// 地址：0x2d7518c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7518c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02e6ef0a();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s]set file info fail : %x\n","fs_fsetinfo",param_2);
  }
  return iVar1;
}
