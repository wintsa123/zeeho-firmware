// 功能：功能未能确认。
// 名称：xmlListEmpty
// 地址：0x476b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlListEmpty(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return (uint)(*(int **)*param_1 == (int *)*param_1);
}
