// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDateTime::~QDateTime、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_415568e0
// 地址：0x415568e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415568e0(QArrayData *param_1)

{
  QDateTime *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (this = (QDateTime *)(param_1 + iVar1); this != (QDateTime *)(param_1 + iVar1 + iVar2 * 4);
      this = this + 4) {
    QDateTime::~QDateTime(this);
  }
  QArrayData::deallocate(param_1,4,4);
  return;
}
