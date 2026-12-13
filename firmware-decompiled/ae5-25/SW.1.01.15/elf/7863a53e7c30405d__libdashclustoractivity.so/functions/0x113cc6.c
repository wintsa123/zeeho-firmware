// 功能：功能未能确认；可见对 __aeabi_idiv 的调用。
// 名称：CalculateSignalLevel
// 地址：0x113cc6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CalculateSignalLevel(int, int) */

int CalculateSignalLevel(int param_1,int param_2)

{
  int iVar1;

  if (param_1 < 0x38) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -1;
    if (param_1 < 100) {
      iVar1 = __aeabi_idiv((param_1 + -0x37) * iVar1,0x2d);
    }
  }
  return iVar1;
}
