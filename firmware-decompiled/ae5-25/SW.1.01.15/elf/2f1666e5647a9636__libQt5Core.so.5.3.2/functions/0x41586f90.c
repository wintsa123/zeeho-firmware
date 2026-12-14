// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::~QPersistentModelIndex、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41586f90
// 地址：0x41586f90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41586f90(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      QPersistentModelIndex::~QPersistentModelIndex((QPersistentModelIndex *)((int)pvVar1 + 0x10));
      operator_delete(pvVar1);
    }
  }
  return;
}
