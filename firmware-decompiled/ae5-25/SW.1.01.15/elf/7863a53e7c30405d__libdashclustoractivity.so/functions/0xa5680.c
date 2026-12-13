// 功能：通过过程链接表转发对 QSharedPointer::QSharedPointer 的调用。
// 名称：QSharedPointer<MainMenu>
// 地址：0xa5680
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<OperatorWidget>::QSharedPointer<MainMenu>
          (QSharedPointer<OperatorWidget> *this,QSharedPointer *param_1)

{
  QSharedPointer<MainMenu>(this,param_1);
  return;
}
