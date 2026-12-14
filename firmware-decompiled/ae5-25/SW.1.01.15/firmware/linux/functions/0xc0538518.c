// 功能：计算两个整数的最小公倍数且避免返回 0：任一参数为 0 时返回另一参数，否则先除 gcd 再相乘，乘积为 0 时回退为第二个参数。
// 名称：lcm_not_zero
// 地址：0xc0538518
// 组件：Linux
// 反编译器：Ghidra 12.2

int lcm_not_zero(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0 || param_2 == 0) {
    if (param_2 != 0) {
      param_1 = param_2;
    }
    return param_1;
  }
  uVar1 = gcd();
  iVar2 = __udivsi3(param_1,uVar1);
  iVar3 = param_2 * iVar2;
  if (param_2 * iVar2 == 0) {
    iVar3 = param_2;
  }
  return iVar3;
}
