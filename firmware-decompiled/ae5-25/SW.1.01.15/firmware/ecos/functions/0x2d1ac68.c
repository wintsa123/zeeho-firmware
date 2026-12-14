// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e68ba6，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1ac68
// 地址：0x2d1ac68
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1ac68(int param_1)

{
  int iVar1;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    return 1;
  }
  FUN_ram_02e68ba6(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 != 0) {
    *(int *)(*(int *)(param_1 + 0x4c) + 8) = *(int *)(param_1 + 0x44);
    *(int *)(param_1 + 0x44) = iVar1;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  FUN_ram_02e68bbe(param_1 + 0x30);
  return 0;
}
