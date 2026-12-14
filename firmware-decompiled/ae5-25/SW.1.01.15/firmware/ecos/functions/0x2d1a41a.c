// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e68ba6，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1a41a
// 地址：0x2d1a41a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d1a41a(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    return true;
  }
  if (*(int *)(param_1 + 0x3c) != 1) {
    iVar1 = FUN_ram_02e68ba6(param_1 + 0x28);
    return iVar1 == 0;
  }
  FUN_ram_02e687de();
  if ((*(char *)(param_1 + 0x28) == '\0') ||
     (iVar3 = *(int *)(param_1 + 0x2c), iVar1 = FUN_ram_02e688b8(), iVar3 != iVar1)) {
    FUN_ram_02e687ea();
    FUN_ram_02e68ba6(param_1 + 0x28);
    FUN_ram_02e687de();
    uVar2 = (uint)(*(char *)(param_1 + 0x28) != '\0');
  }
  else {
    if (*(int *)(param_1 + 0x3c) != 1) {
      FUN_ram_02e687ea();
      FUN_ram_02e68ba6(param_1 + 0x28);
      return false;
    }
    uVar2 = *(int *)(param_1 + 0x40) + 1;
  }
  *(uint *)(param_1 + 0x40) = uVar2;
  FUN_ram_02e687ea();
  return false;
}
