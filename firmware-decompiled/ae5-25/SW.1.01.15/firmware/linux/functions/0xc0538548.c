// 功能：计算两个非负整数的最小公倍数：任一参数为 0 直接返回 0，否则先求 gcd 并用 __udivsi3 约简后相乘。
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
