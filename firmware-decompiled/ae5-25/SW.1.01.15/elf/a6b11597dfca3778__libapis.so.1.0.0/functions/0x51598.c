// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x51598
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<std::__cxx11::string, QList<WifiControl::WifiApP2pInfo> >::insert(std::__cxx11::string
   const&, QList<WifiControl::WifiApP2pInfo> const&) */

string * QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::insert
                   (string *param_1,QList *param_2)

{
  bool bVar1;
  QList *in_r2;
  undefined4 uVar2;
  undefined4 in_r3;
  string *psVar3;
  string *psVar4;
  string *psVar5;
  string *psVar6;
  string *psVar7;
  undefined4 local_24;

  local_24 = in_r3;
  detach((QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)param_1);
  psVar6 = *(string **)param_1;
  psVar4 = (string *)0x0;
  psVar3 = *(string **)(psVar6 + 0xc);
  psVar7 = psVar6 + 8;
  while (psVar5 = psVar3, psVar5 != (string *)0x0) {
    bVar1 = std::operator<(psVar5 + 0xc,(string *)param_2);
    if (bVar1) {
      psVar3 = *(string **)(psVar5 + 8);
    }
    else {
      psVar3 = *(string **)(psVar5 + 4);
      psVar4 = psVar5;
    }
    psVar7 = psVar5;
  }
  if ((psVar4 == (string *)0x0) || (bVar1 = std::operator<((string *)param_2,psVar4 + 0xc), bVar1))
  {
    psVar4 = (string *)
             QMapData<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::createNode
                       (psVar6,param_2,(QMapNode *)in_r2,SUB41(psVar7,0));
  }
  else if (*(int *)(psVar4 + 0x24) != *(int *)in_r2) {
    QList<WifiControl::WifiApP2pInfo>::QList((QList<WifiControl::WifiApP2pInfo> *)&local_24,in_r2);
    uVar2 = *(undefined4 *)(psVar4 + 0x24);
    *(undefined4 *)(psVar4 + 0x24) = local_24;
    local_24 = uVar2;
    QList<WifiControl::WifiApP2pInfo>::~QList((QList<WifiControl::WifiApP2pInfo> *)&local_24);
  }
  return psVar4;
}
