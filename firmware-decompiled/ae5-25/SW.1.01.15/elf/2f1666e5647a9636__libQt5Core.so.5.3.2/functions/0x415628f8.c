// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::resize、QString::reallocData、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415628f8
// 地址：0x415628f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415628f8(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *local_24;
  int iStack_20;

  if (param_3 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_24 = (uint *)QArrayData::shared_null;
    iVar2 = *(int *)(param_2 + 4) + param_3 * 0xe;
    iVar2 = (uint)*(byte *)(iVar2 + 3) +
            (uint)*(byte *)(*(int *)(param_2 + 4) + param_3 * 0xe) * 0x1000000 +
            (uint)*(byte *)(iVar2 + 1) * 0x10000 + (uint)*(byte *)(iVar2 + 2) * 0x100;
    iVar5 = (int)CONCAT11(*(undefined1 *)(*(int *)(param_2 + 8) + iVar2),
                          *(undefined1 *)(*(int *)(param_2 + 8) + iVar2 + 1));
    iStack_20 = param_3;
    QString::resize((QString *)&local_24,iVar5);
    if ((1 < *local_24) || (local_24[3] != 0x10)) {
      QString::reallocData((QString *)&local_24,local_24[1] + 1,false);
    }
    iVar2 = iVar2 + 7;
    uVar3 = local_24[3];
    for (iVar4 = 0; iVar4 < iVar5 * 2; iVar4 = iVar4 + 2) {
      iVar6 = *(int *)(param_2 + 8) + iVar2;
      puVar1 = (undefined1 *)(*(int *)(param_2 + 8) + iVar2);
      iVar2 = iVar2 + 2;
      *(ushort *)((int)local_24 + iVar4 + uVar3) = CONCAT11(*(undefined1 *)(iVar6 + -1),*puVar1);
    }
    *param_1 = local_24;
    local_24 = (uint *)QArrayData::shared_null;
    FUN_414d7bdc((QString *)&local_24);
  }
  return param_1;
}
