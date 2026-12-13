// 功能：功能未能确认。
// 名称：f
// 地址：0xc04827f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 f(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  if (param_4 != (int *)0x0) {
    *(undefined4 *)*param_4 = param_1;
    *param_4 = *param_4 + 4;
  }
  return 0;
}
