// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：thunk_FUN_000138d4
// 地址：0x31a58
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint thunk_FUN_000138d4(uint param_1)

{
  int *piVar1;

  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_00009138();
  *piVar1 = -param_1;
  return 0xffffffff;
}
