// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00075c6e
// 地址：0x75c6e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00075c6e(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00075b74();
  }
  (*xmlFree)(param_1);
  return;
}
