// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41986578、FUN_41986b2a、QHashData::previousNode、FUN_41987ea4、FUN_41983f0c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41987ebc
// 地址：0x41987ebc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 ** FUN_41987ebc(undefined4 **param_1,int *param_2)

{
  undefined4 **ppuVar1;
  Node *pNVar2;
  int iVar3;
  Node *local_2c;
  undefined4 *puStack_28;
  Node *local_24 [2];

  local_2c = (Node *)&QHashData::shared_null;
  puStack_28 = &QHashData::shared_null;
  if (*(int *)(*param_2 + 0xc) < (int)(*param_1)[3]) {
    FUN_41986578(&local_2c,*param_2);
    FUN_41986578(&puStack_28,*param_1);
    ppuVar1 = param_1;
    pNVar2 = local_2c;
  }
  else {
    FUN_41986578(&local_2c);
    ppuVar1 = &puStack_28;
    pNVar2 = (Node *)*param_2;
  }
  FUN_41986578(ppuVar1,pNVar2);
  pNVar2 = local_2c;
  while( true ) {
    FUN_41986b2a(local_24,&local_2c);
    if (local_24[0] == pNVar2) break;
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    iVar3 = FUN_41987ea4(&puStack_28,pNVar2 + 8);
    if ((iVar3 == 0) && ((*param_1)[3] != 0)) {
      FUN_41983f0c(param_1,pNVar2 + 8);
    }
  }
  FUN_41986784(&puStack_28);
  FUN_41986784(&local_2c);
  return param_1;
}
