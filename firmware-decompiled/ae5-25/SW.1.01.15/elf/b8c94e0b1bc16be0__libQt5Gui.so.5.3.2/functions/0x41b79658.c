// 功能：功能未能确认；可见将 0x1e 写入 param_1 偏移 8 处的操作。
// 名称：FUN_41b79658
// 地址：0x41b79658
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b79658(int param_1,undefined4 *param_2,undefined4 param_3,QString *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;

  puVar3 = (undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 8) = 0x1e;
  uVar1 = param_2[1];
  *puVar3 = *param_2;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  local_20 = param_1;
  puStack_1c = param_2;
  uStack_18 = param_3;
  FUN_41b7926c(&local_20,puVar3);
  iVar2 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = local_20;
  local_20 = iVar2;
  FUN_41ad6ade(&local_20);
  if (*(int *)(*(int *)param_4 + 4) == 0) {
    FUN_41b79370(&local_20,puVar3,*(undefined4 *)(param_1 + 0x24));
    iVar2 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = local_20;
    local_20 = iVar2;
    FUN_41ad6ade(&local_20);
  }
  else {
    QString::operator=((QString *)(param_1 + 0x14),param_4);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar2 = FUN_41b79aa8(puVar3);
  if (iVar2 == 0) {
    puStack_1c = (undefined4 *)0xffffffff;
    local_20 = -1;
  }
  else {
    FUN_41b776cc(&local_20,puVar3,*(undefined4 *)(param_1 + 0x24));
  }
  *(int *)(param_1 + 0xc) = local_20;
  *(undefined4 **)(param_1 + 0x10) = puStack_1c;
  return;
}
