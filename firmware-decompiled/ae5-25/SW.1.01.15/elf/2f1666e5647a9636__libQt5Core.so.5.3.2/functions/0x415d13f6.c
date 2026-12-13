// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_415d13f6
// 地址：0x415d13f6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415d13f6(undefined4 *param_1,int param_2)

{
  if (*(int **)(param_2 + 0x1b0) == (int *)0x0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x1b0) + 0xc))();
  }
  return param_1;
}
