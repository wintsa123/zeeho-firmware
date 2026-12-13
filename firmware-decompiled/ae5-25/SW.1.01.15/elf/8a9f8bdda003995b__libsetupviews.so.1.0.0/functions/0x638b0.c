// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x638b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>::
destroySubTree(QMapNode<SmartPhoneManager::SPhoneType,QSharedPointer<SmartPhoneManager::SPhoneInfo>>
               *this)

{
  destroySubTree(this);
  return;
}
