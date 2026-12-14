// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e688e8，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d1aff2
// 地址：0x2d1aff2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1aff2(undefined4 param_1)

{
  int iVar1;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  FUN_ram_02e688e8(param_1,0);
  return 0;
}
