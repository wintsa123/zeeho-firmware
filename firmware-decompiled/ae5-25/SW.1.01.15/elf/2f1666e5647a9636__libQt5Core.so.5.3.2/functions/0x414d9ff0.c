// 功能：QInternal：注册 Callback。
// 名称：registerCallback
// 地址：0x414d9ff0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInternal::registerCallback(QInternal::Callback, bool (*)(void**)) */

undefined4 QInternal::registerCallback(int param_1,undefined4 param_2)

{
  int *piVar1;
  QListData *this;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  if (param_1 == 0) {
    piVar1 = (int *)FUN_414d9afc();
    iVar3 = *piVar1;
    uVar4 = *(uint *)(iVar3 + 8) & 0x7fffffff;
    if ((uVar4 == 0) ||
       (((uVar5 = 0, -1 < *(char *)(iVar3 + 0xb) && (1 < *(int *)(iVar3 + 4))) && (3 < uVar4)))) {
      uVar5 = 8;
      uVar4 = 1;
    }
    FUN_414da224(piVar1,1,uVar4,uVar5);
    FUN_414da414(piVar1);
    iVar3 = *piVar1;
    this = (QListData *)(iVar3 + *(int *)(iVar3 + 0xc));
    if (**(uint **)(iVar3 + *(int *)(iVar3 + 0xc)) < 2) {
      puVar2 = (undefined4 *)QListData::append(this);
      *puVar2 = param_2;
    }
    else {
      puVar2 = (undefined4 *)FUN_414da39c(this,0x7fffffff,1);
      *puVar2 = param_2;
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
