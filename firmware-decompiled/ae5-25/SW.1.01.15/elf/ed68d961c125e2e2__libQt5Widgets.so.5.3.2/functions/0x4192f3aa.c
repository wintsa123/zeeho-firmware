// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QItemSelectionModel::hasSelection、QByteArray::clear、FUN_4192ec98、QBitArray::QBitArray，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4192f3aa
// 地址：0x4192f3aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4192f3aa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_14;
  int iStack_10;

  piVar4 = (int *)(param_1 + 700);
  iStack_10 = param_4;
  iVar2 = FUN_4186e0fe(param_1 + 0x1a0);
  if ((iVar2 == 0) || (iVar2 = QItemSelectionModel::hasSelection(), iVar2 == 0)) {
    uVar1 = QByteArray::clear();
    return uVar1;
  }
  iVar2 = FUN_4192ec98(piVar4);
  iVar3 = *(int *)(*(int *)(param_1 + 0x338) + 4);
  iStack_10 = iVar3 << 1;
  if (iVar2 == iVar3 * 2) {
    iStack_10 = -1;
  }
  local_14 = 0;
  iVar2 = iStack_10;
  if (iStack_10 < 0) {
    iVar2 = *piVar4;
    iVar2 = *(int *)(iVar2 + 4) * 8 - (uint)*(byte *)(iVar2 + *(int *)(iVar2 + 0xc));
  }
  QBitArray::QBitArray((QBitArray *)&local_14,iVar2,false);
  iVar2 = *piVar4;
  *piVar4 = local_14;
  local_14 = iVar2;
  FUN_41873c34((QBitArray *)&local_14);
  return 1;
}
