// 功能：QObjectPrivate：添加 Connection。
// 名称：addConnection
// 地址：0x415ab508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::addConnection(int, QObjectPrivate::Connection*) */

void __thiscall QObjectPrivate::addConnection(QObjectPrivate *this,int param_1,Connection *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;

  if (*(int *)(this + 0x24) == 0) {
    puVar1 = operator_new(0x14);
    *(undefined2 *)(puVar1 + 1) = 0;
    *puVar1 = QArrayData::shared_null;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *(undefined4 **)(this + 0x24) = puVar1;
  }
  iVar5 = **(int **)(this + 0x24);
  if (*(int *)(iVar5 + 4) <= param_1) {
    uVar2 = param_1 + 1;
    uVar4 = 0;
    uVar3 = *(uint *)(iVar5 + 8) & 0x7fffffff;
    if ((int)uVar3 < (int)uVar2) {
      uVar4 = 8;
      uVar3 = uVar2;
    }
    else if (((-1 < *(char *)(iVar5 + 0xb)) && ((int)uVar2 < *(int *)(iVar5 + 4))) &&
            ((int)uVar2 < (int)uVar3 >> 1)) {
      uVar4 = 8;
      uVar3 = uVar2;
    }
    FUN_415ae7f4(*(int **)(this + 0x24),uVar2,uVar3,uVar4);
  }
  puVar1 = (undefined4 *)FUN_415ae908(*(undefined4 *)(this + 0x24),param_1);
  if (puVar1[1] == 0) {
    *puVar1 = param_2;
  }
  else {
    *(Connection **)(puVar1[1] + 0xc) = param_2;
  }
  puVar1[1] = param_2;
  cleanConnectionLists();
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 4);
  *(int *)(param_2 + 0x14) = iVar5 + 0x28;
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar5 + 0x28);
  *(Connection **)(iVar5 + 0x28) = param_2;
  if (*(int *)(param_2 + 0x10) != 0) {
    *(Connection **)(*(int *)(param_2 + 0x10) + 0x14) = param_2 + 0x10;
  }
  if (param_1 < 0) {
    uVar3 = 0xffffffff;
    *(undefined4 *)(this + 0x34) = 0xffffffff;
  }
  else {
    if (0x3f < param_1) {
      return;
    }
    this = this + (param_1 >> 5) * 4;
    uVar3 = *(uint *)(this + 0x30) | 1 << (param_1 & 0x1fU);
  }
  *(uint *)(this + 0x30) = uVar3;
  return;
}
