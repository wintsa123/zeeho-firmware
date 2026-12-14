// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415cf318、QHashData::firstNode、QHashData::nextNode、FUN_414dc9cc、FUN_414e5ca0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cf75c
// 地址：0x415cf75c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415cf75c(undefined4 param_1,undefined *param_2,QString *param_3)

{
  Node *pNVar1;
  int iVar2;
  undefined *local_1c;

  local_1c = param_2;
  FUN_415cf318(param_2);
  local_1c = QListData::shared_null;
  for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(param_2 + 0x14));
      *(Node **)(param_2 + 0x14) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    iVar2 = operator==((QString *)(pNVar1 + 0xc),param_3);
    if (iVar2 != 0) {
      FUN_414dc9cc(&local_1c,pNVar1 + 8);
    }
  }
  FUN_414e5ca0(param_1,&local_1c);
  FUN_414dac86(&local_1c);
  return param_1;
}
