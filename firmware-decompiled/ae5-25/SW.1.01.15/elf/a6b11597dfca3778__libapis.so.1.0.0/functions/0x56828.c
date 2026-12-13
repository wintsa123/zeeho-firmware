// 功能：功能未能确认；可见对 destroySubTree、QMapDataBase::freeTree 的调用。
// 名称：destroy
// 地址：0x56828
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<std::__cxx11::string, WifiControl::WifiType>::destroy() */

void __thiscall
QMapData<std::__cxx11::string,WifiControl::WifiType>::destroy
          (QMapData<std::__cxx11::string,WifiControl::WifiType> *this)

{
  if (*(QMapNode<std::__cxx11::string,WifiControl::WifiType> **)(this + 0xc) !=
      (QMapNode<std::__cxx11::string,WifiControl::WifiType> *)0x0) {
    QMapNode<std::__cxx11::string,WifiControl::WifiType>::destroySubTree
              (*(QMapNode<std::__cxx11::string,WifiControl::WifiType> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
