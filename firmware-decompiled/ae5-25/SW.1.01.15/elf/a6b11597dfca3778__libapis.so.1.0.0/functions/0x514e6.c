// 功能：深拷贝 QMap 节点树（键 string、值 QList<WifiApP2pInfo>）：createNode 复制键值，沿用颜色位并递归复制左右子树、修正父指针。
// 名称：copy
// 地址：0x514e6
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<std::__cxx11::string, QList<WifiControl::WifiApP2pInfo>
   >::copy(QMapData<std::__cxx11::string, QList<WifiControl::WifiApP2pInfo> >*) const */

uint * __thiscall
QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::copy
          (QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::createNode
                             ((string *)param_1,(QList *)(this + 0xc),(QMapNode *)(this + 0x24),
                              false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)(this + 4) ==
      (QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)
                           (this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)(this + 8) ==
      (QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> **)
                           (this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
