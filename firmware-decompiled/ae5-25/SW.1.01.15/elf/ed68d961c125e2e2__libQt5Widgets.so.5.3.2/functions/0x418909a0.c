// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::previousNode 的调用。
// 名称：FUN_418909a0
// 地址：0x418909a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

Node * FUN_418909a0(Node *param_1,undefined4 param_2,undefined4 param_3)

{
  Node *pNVar1;
  Node *pNVar2;
  Node *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_41890570(&local_20);
  pNVar2 = local_20;
  while (pNVar1 = (Node *)QHashData::firstNode((QHashData *)local_20), pNVar2 != pNVar1) {
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    FUN_418908e0(&uStack_1c,param_1,pNVar2 + 8);
  }
  FUN_4188fa1c(&local_20);
  return param_1;
}
