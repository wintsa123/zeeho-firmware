// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5954、QVariant::~QVariant、QArrayData::deallocate，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d5976
// 地址：0x414d5976
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d5976(QArrayData *param_1)

{
  QArrayData *pQVar1;
  int iVar2;
  QArrayData *pQVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  pQVar1 = (QArrayData *)FUN_414d5954();
  for (pQVar3 = param_1 + iVar2; pQVar1 != pQVar3; pQVar3 = pQVar3 + 0x18) {
    QVariant::~QVariant((QVariant *)(pQVar3 + 8));
  }
  QArrayData::deallocate(param_1,0x18,8);
  return;
}
