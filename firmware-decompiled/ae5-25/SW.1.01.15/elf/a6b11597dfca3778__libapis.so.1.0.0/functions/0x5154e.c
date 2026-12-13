// 功能：功能未能确认；可见对 QMapDataBase::createData、copy 的调用。
// 名称：detach
// 地址：0x5154e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<std::__cxx11::string, QList<WifiControl::WifiApP2pInfo> >::detach() */

void __thiscall
QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::detach
          (QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)(*(int *)this + 0xc) !=
      (QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)0x0) {
    puVar2 = (uint *)QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::copy
                               (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>
                                  **)(*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::destroy
              (*(QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
