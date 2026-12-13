// 功能：功能未能确认；可见对 QVariant、QArrayData::deallocate 的调用。
// 名称：FUN_00024e38
// 地址：0x24e38
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024e38(QArrayData *param_1)

{
  QVariant *this;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xc);
  for (this = (QVariant *)(param_1 + iVar1); this != (QVariant *)(param_1 + iVar1 + iVar2 * 0x10);
      this = this + 0x10) {
    QVariant::~QVariant(this);
  }
  QArrayData::deallocate(param_1,0x10,8);
  return;
}
