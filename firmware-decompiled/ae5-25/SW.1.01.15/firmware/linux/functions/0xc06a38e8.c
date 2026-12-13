// 功能：功能未能确认。
// 名称：fib6_ifdown
// 地址：0xc06a38e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib6_ifdown(int param_1,int *param_2)

{
  undefined4 uVar1;

  if (*param_2 != 0 && *(int *)(param_1 + 0xc) != *param_2) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(param_2[1] + 0x3bc) != param_1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
