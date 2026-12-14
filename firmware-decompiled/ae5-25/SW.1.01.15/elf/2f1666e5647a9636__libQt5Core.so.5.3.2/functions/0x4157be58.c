// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156f534、QHashData::nextNode、FUN_414d5462，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4157be58
// 地址：0x4157be58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4157be58(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  Node *pNVar3;
  int local_1c;
  int iStack_18;

  local_1c = param_3;
  iStack_18 = param_3;
  puVar1 = (undefined4 *)FUN_4156f534(param_2 + 0x10,&local_1c,0,param_4,param_1);
  pNVar3 = (Node *)*puVar1;
  while( true ) {
    if ((*(Node **)(param_2 + 0x10) == pNVar3) || (*(int *)(pNVar3 + 8) != local_1c)) {
      *param_1 = QArrayData::shared_null;
      return param_1;
    }
    iVar2 = QHashData::nextNode(pNVar3);
    if ((*(int *)(param_2 + 0x10) == iVar2) ||
       (iVar2 = QHashData::nextNode(pNVar3), *(int *)(iVar2 + 8) != local_1c)) break;
    pNVar3 = (Node *)QHashData::nextNode(pNVar3);
  }
  *param_1 = *(undefined4 *)(pNVar3 + 0xc);
  FUN_414d5462();
  return param_1;
}
