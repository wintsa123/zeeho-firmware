// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x2e988
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<std::__cxx11::string,WifiControl::WifiType>::destroySubTree
          (QMapNode<std::__cxx11::string,WifiControl::WifiType> *this)

{
  destroySubTree(this);
  return;
}
