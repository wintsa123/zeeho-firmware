// 功能：通过过程链接表转发对 QMapNode::copy 的调用。
// 名称：copy
// 地址：0x62d54
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QString,QSharedPointer<SetupPage>>::copy
          (QMapNode<QString,QSharedPointer<SetupPage>> *this,QMapData *param_1)

{
  copy(this,param_1);
  return;
}
