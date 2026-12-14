// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41943628、FUN_41942c36、QHashData::previousNode、FUN_41943144、FUN_419356cc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4194364a
// 地址：0x4194364a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4194364a(undefined4 param_1,undefined4 param_2)

{
  Node *pNVar1;
  int iVar2;
  Node *local_2c;
  undefined1 auStack_28 [4];
  Node *local_24 [2];

  FUN_41943628(&local_2c,param_1);
  FUN_41943628(auStack_28,param_2);
  pNVar1 = local_2c;
  while( true ) {
    FUN_41942c36(local_24,&local_2c);
    if (local_24[0] == pNVar1) break;
    pNVar1 = (Node *)QHashData::previousNode(pNVar1);
    iVar2 = FUN_41943144(auStack_28,pNVar1 + 8);
    if (iVar2 != 0) {
      FUN_419356cc(param_1,pNVar1 + 8);
    }
  }
  FUN_41935204(auStack_28);
  FUN_41935204(&local_2c);
  return param_1;
}
