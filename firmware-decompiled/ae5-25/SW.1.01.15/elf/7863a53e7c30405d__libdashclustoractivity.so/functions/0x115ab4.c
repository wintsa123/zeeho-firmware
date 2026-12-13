// 功能：QSharedPointer：执行赋值操作。
// 名称：operator=
// 地址：0x115ab4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<OperatorWidget>::TEMPNAMEPLACEHOLDERVALUE(QSharedPointer<OperatorWidget> const&)
    */

QSharedPointer<OperatorWidget> * __thiscall
QSharedPointer<OperatorWidget>::operator=
          (QSharedPointer<OperatorWidget> *this,QSharedPointer *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QSharedPointer<OperatorWidget> *local_18;
  QSharedPointer *local_14;

  local_18 = this;
  local_14 = param_1;
  QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18,param_1);
  uVar1 = *(undefined4 *)(this + 4);
  *(QSharedPointer **)(this + 4) = local_14;
  uVar2 = *(undefined4 *)this;
  *(QSharedPointer<OperatorWidget> **)this = local_18;
  local_18 = (QSharedPointer<OperatorWidget> *)uVar2;
  local_14 = (QSharedPointer *)uVar1;
  ~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
  return this;
}
