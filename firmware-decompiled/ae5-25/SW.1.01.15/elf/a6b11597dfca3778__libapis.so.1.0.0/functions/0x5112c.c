// 功能：QMapData：查找 Node。
// 名称：findNode
// 地址：0x5112c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<std::__cxx11::string, QList<WifiControl::WifiApP2pInfo> >::findNode(std::__cxx11::string
   const&) const */

int __thiscall
QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::findNode
          (QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(this + 0xc);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    iVar3 = 0;
    while( true ) {
      bVar1 = std::operator<((string *)(iVar4 + 0xc),param_1);
      if (bVar1) {
        iVar2 = *(int *)(iVar4 + 8);
      }
      else {
        iVar2 = *(int *)(iVar4 + 4);
        iVar3 = iVar4;
      }
      if (iVar2 == 0) break;
      iVar4 = iVar2;
    }
    if ((iVar3 != 0) && (bVar1 = std::operator<(param_1,(string *)(iVar3 + 0xc)), bVar1)) {
      iVar3 = 0;
    }
  }
  return iVar3;
}
