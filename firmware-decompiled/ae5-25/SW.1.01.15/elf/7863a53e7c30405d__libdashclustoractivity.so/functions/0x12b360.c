// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x12b360
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<RideDataInfo::InfoType>::node_copy(QList<RideDataInfo::InfoType>::Node*,
   QList<RideDataInfo::InfoType>::Node*, QList<RideDataInfo::InfoType>::Node*) */

QList<RideDataInfo::InfoType> * __thiscall
QList<RideDataInfo::InfoType>::node_copy
          (QList<RideDataInfo::InfoType> *this,Node *param_1,Node *param_2,Node *param_3)

{
  undefined4 uVar1;
  Node *pNVar2;

  pNVar2 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this = operator_new(4);
    pNVar2 = pNVar2 + 4;
    uVar1 = **(undefined4 **)pNVar2;
    *(QList<RideDataInfo::InfoType> **)param_1 = this;
    *(undefined4 *)this = uVar1;
  }
  return this;
}
