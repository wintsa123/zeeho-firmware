// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x5680c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<std::__cxx11::string, WifiControl::WifiType>::destroySubTree() */

void __thiscall
QMapNode<std::__cxx11::string,WifiControl::WifiType>::destroySubTree
          (QMapNode<std::__cxx11::string,WifiControl::WifiType> *this)

{
  do {
    std::__cxx11::string::_M_dispose();
    if (*(QMapNode<std::__cxx11::string,WifiControl::WifiType> **)(this + 4) !=
        (QMapNode<std::__cxx11::string,WifiControl::WifiType> *)0x0) {
      destroySubTree(*(QMapNode<std::__cxx11::string,WifiControl::WifiType> **)(this + 4));
    }
    this = *(QMapNode<std::__cxx11::string,WifiControl::WifiType> **)(this + 8);
  } while (this != (QMapNode<std::__cxx11::string,WifiControl::WifiType> *)0x0);
  return;
}
