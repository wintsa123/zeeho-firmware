// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00075c98
// 地址：0x75c98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00075c98(int *param_1)

{
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    (*xmlFree)();
  }
  return;
}
