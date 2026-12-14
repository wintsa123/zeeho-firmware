// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、FUN_415cf318、FUN_415d0f0a、QHashData::firstNode、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415cf814
// 地址：0x415cf814
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415cf85c) */

undefined4 * FUN_415cf814(undefined4 *param_1,int param_2)

{
  Node *pNVar1;
  int iVar2;

  FUN_415cf318(param_2);
  iVar2 = *(int *)(*(int *)(param_2 + 0x10) + 0xc);
  *param_1 = QListData::shared_null;
  if ((int)0 < iVar2) {
    FUN_415d0f0a();
  }
  for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(param_2 + 0x10));
      *(Node **)(param_2 + 0x10) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    FUN_415cb544(param_1,pNVar1 + 0xc);
  }
  return param_1;
}
