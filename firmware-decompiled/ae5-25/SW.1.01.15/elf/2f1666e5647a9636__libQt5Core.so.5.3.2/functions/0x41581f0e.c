// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41581e18、QPersistentModelIndex::~QPersistentModelIndex、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_41581f0e
// 地址：0x41581f0e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41581f0e(QArrayData *param_1)

{
  QPersistentModelIndex *this;
  undefined8 uVar1;

  uVar1 = FUN_41581e18(param_1,param_1 + *(int *)(param_1 + 0xc));
  for (this = (QPersistentModelIndex *)((ulonglong)uVar1 >> 0x20);
      (QPersistentModelIndex *)uVar1 != this; this = this + 4) {
    QPersistentModelIndex::~QPersistentModelIndex(this);
  }
  QArrayData::deallocate(param_1,4,4);
  return;
}
