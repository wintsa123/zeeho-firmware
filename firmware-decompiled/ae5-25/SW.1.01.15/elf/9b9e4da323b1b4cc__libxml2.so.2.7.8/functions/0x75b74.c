// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00075b74
// 地址：0x75b74
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00075b74(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
