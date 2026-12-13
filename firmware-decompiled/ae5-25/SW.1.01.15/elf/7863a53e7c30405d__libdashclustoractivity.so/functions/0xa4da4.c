// 功能：通过过程链接表转发对 QMapData::findNode 的调用。
// 名称：findNode
// 地址：0xa4da4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<QString,QSharedPointer<OperatorWidget>>::findNode
          (QMapData<QString,QSharedPointer<OperatorWidget>> *this,QString *param_1)

{
  findNode(this,param_1);
  return;
}
