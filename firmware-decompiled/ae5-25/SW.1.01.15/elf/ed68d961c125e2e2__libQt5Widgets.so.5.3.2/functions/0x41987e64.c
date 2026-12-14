// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987550、FUN_41986b2a、QHashData::previousNode、FUN_41987e00、FUN_41986784，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41987e64
// 地址：0x41987e64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

Node * FUN_41987e64(Node *param_1,Node *param_2,undefined4 param_3)

{
  Node *pNVar1;
  Node *local_20;
  Node *local_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41987550(&local_20);
  pNVar1 = local_20;
  while( true ) {
    FUN_41986b2a(&local_1c,&local_20);
    if (local_1c == pNVar1) break;
    pNVar1 = (Node *)QHashData::previousNode(pNVar1);
    FUN_41987e00(&local_1c,param_1,pNVar1 + 8);
  }
  FUN_41986784(&local_20);
  return param_1;
}
