// 功能：功能未能确认；可见对 createNode、copy 的调用。
// 名称：copy
// 地址：0x5116e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<std::__cxx11::string, QList<WifiControl::WifiStaInfo>
   >::copy(QMapData<std::__cxx11::string, QList<WifiControl::WifiStaInfo> >*) const */

uint * __thiscall
QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::copy
          (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::createNode
                             ((string *)param_1,(QList *)(this + 0xc),(QMapNode *)(this + 0x24),
                              false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(this + 4) ==
      (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                           (this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(this + 8) ==
      (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                           (this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
