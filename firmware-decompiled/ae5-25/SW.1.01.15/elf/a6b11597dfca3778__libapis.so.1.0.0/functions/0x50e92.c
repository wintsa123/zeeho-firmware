// 功能：QMapData：创建 Node。
// 名称：createNode
// 地址：0x50e92
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<std::__cxx11::string, QList<WifiControl::WifiStaInfo> >::createNode(std::__cxx11::string
   const&, QList<WifiControl::WifiStaInfo> const&, QMapNode<std::__cxx11::string,
   QList<WifiControl::WifiStaInfo> >*, bool) */

int QMapData<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::createNode
              (string *param_1,QList *param_2,QMapNode *param_3,bool param_4)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode((int)param_1,0x28,(QMapNodeBase *)0x4,param_4);
  std::__cxx11::string::string((string *)(iVar1 + 0xc),(string *)param_2);
  QList<WifiControl::WifiStaInfo>::QList
            ((QList<WifiControl::WifiStaInfo> *)(iVar1 + 0x24),(QList *)param_3);
  return iVar1;
}
