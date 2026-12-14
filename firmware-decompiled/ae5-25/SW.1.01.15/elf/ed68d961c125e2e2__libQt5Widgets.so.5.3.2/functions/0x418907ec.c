// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890570、QHashData::firstNode、QHashData::previousNode、FUN_41890768、FUN_4189077e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_418907ec
// 地址：0x418907ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

Node * FUN_418907ec(Node *param_1,undefined4 param_2)

{
  Node *pNVar1;
  Node *pNVar2;
  int iVar3;
  Node *local_20;
  undefined4 uStack_1c;

  local_20 = param_1;
  uStack_1c = param_2;
  FUN_41890570(&local_20,param_1);
  FUN_41890570(&uStack_1c,param_2);
  pNVar2 = local_20;
  while (pNVar1 = (Node *)QHashData::firstNode((QHashData *)local_20), pNVar2 != pNVar1) {
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    iVar3 = FUN_41890768(&uStack_1c,pNVar2 + 8);
    if (iVar3 != 0) {
      FUN_4189077e(param_1,pNVar2 + 8);
    }
  }
  FUN_4188fa1c(&uStack_1c);
  FUN_4188fa1c(&local_20);
  return param_1;
}
