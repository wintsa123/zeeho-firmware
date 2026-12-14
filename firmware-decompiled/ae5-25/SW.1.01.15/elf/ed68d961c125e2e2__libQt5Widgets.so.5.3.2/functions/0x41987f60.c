// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987550、FUN_41986b2a、QHashData::previousNode、FUN_41987ea4、FUN_41983f0c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41987f60
// 地址：0x41987f60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41987f60(int *param_1,undefined4 param_2)

{
  Node *pNVar1;
  int iVar2;
  Node *local_2c;
  undefined1 auStack_28 [4];
  Node *local_24 [2];

  FUN_41987550(&local_2c,param_1);
  FUN_41987550(auStack_28,param_2);
  pNVar1 = local_2c;
  while( true ) {
    FUN_41986b2a(local_24,&local_2c);
    if (local_24[0] == pNVar1) break;
    pNVar1 = (Node *)QHashData::previousNode(pNVar1);
    iVar2 = FUN_41987ea4(auStack_28,pNVar1 + 8);
    if ((iVar2 != 0) && (*(int *)(*param_1 + 0xc) != 0)) {
      FUN_41983f0c(param_1,pNVar1 + 8);
    }
  }
  FUN_41986784(auStack_28);
  FUN_41986784(&local_2c);
  return param_1;
}
