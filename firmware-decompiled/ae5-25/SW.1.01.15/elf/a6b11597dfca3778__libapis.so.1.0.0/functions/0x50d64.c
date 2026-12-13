// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x50d64
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<std::__cxx11::string, QList<WifiControl::WifiApP2pInfo> >::destroySubTree() */

void __thiscall
QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroySubTree
          (QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *this)

{
  do {
    std::__cxx11::string::_M_dispose();
    QList<WifiControl::WifiApP2pInfo>::~QList((QList<WifiControl::WifiApP2pInfo> *)(this + 0x24));
    if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)(this + 4) !=
        (QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)0x0) {
      destroySubTree(*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)
                      (this + 4));
    }
    this = *(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)(this + 8);
  } while (this != (QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)0x0);
  return;
}
