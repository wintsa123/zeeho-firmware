// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1b0，返回处理结果。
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
