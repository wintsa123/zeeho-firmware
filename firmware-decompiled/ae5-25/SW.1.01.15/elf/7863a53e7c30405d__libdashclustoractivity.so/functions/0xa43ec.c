// 功能：通过过程链接表转发对 QMapData::destroy 的调用。
// 名称：destroy
// 地址：0xa43ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<QString,QSharedPointer<OperatorWidget>>::destroy
          (QMapData<QString,QSharedPointer<OperatorWidget>> *this)

{
  destroy(this);
  return;
}
