// 功能：功能未能确认；可见对 cpu_architecture、coprocessor_movefromRt 的调用。
// 名称：safe_usermode
// 地址：0xc041414c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint safe_usermode(uint param_1,int param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;

  iVar1 = cpu_architecture();
  if (7 < iVar1) {
    iVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
    if (((iVar1 << 9 < 0) && ((param_1 & 6) == 0)) && (param_1 = param_1 | 2, param_2 != 0)) {
      printk(&DAT_c074a198);
    }
  }
  return param_1;
}
