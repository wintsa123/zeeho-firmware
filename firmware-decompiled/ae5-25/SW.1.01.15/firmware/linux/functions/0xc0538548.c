// 功能：功能未能确认；可见对 gcd、__udivsi3 的调用。
// 名称：lcm
// 地址：0xc0538548
// 组件：Linux
// 反编译器：Ghidra 12.2

int lcm(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  uVar1 = gcd();
  iVar2 = __udivsi3(param_1,uVar1);
  return param_2 * iVar2;
}
