// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414de02c、FUN_4157a64c、QHashData::firstNode、FUN_415783ce、QHashData::nextNode，操作全局量 DAT_4168a095，根据条件分支处理，包含循环遍历。
// 名称：FUN_415799bc
// 地址：0x415799bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415799bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Node *pNVar1;
  undefined4 uStack_1c;

  uStack_1c = param_2;
  FUN_414de02c(&uStack_1c,param_1 + 8,param_3,param_4,param_1);
  FUN_4157a64c(param_1 + 0xc);
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(param_1 + 0xc));
  while( true ) {
    FUN_4157a64c(param_1 + 0xc);
    if (*(Node **)(param_1 + 0xc) == pNVar1) break;
    FUN_415783ce(*(undefined4 *)(*(int *)(pNVar1 + 0xc) + 4),&DAT_4168a095,1,0);
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  }
  FUN_415785a0(&uStack_1c);
  return;
}
