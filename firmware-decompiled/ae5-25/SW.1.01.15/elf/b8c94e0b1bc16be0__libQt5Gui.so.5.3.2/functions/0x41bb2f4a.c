// 功能：实现 regenerateGrid：处理相关业务逻辑；调用 QGridLayoutEngine::regenerateGrid、FUN_41bb537c、FUN_41bb5142、FUN_41bb514c、setItemAt，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：regenerateGrid
// 地址：0x41bb2f4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::regenerateGrid() */

void __thiscall QGridLayoutEngine::regenerateGrid(QGridLayoutEngine *this)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QGridLayoutItem *pQVar4;
  int iVar5;

  FUN_41bb537c(this + 4,*(undefined4 *)(*(int *)(this + 4) + 4));
  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 4) != 0) {
    iVar1 = *(int *)(iVar2 + 0xc);
    puVar3 = (undefined4 *)(iVar1 + *(int *)(iVar2 + 4) * 4 + iVar2);
    while ((undefined4 *)(iVar2 + iVar1) != puVar3) {
      puVar3 = puVar3 + -1;
      *puVar3 = 0;
    }
  }
  iVar2 = FUN_41bb5142(this);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    puVar3 = (undefined4 *)FUN_41bb514c(this,iVar2);
    pQVar4 = (QGridLayoutItem *)*puVar3;
    for (iVar1 = *(int *)(pQVar4 + 8); iVar1 < *(int *)(pQVar4 + 0x10) + *(int *)(pQVar4 + 8);
        iVar1 = iVar1 + 1) {
      for (iVar5 = *(int *)(pQVar4 + 4); iVar5 < *(int *)(pQVar4 + 4) + *(int *)(pQVar4 + 0xc);
          iVar5 = iVar5 + 1) {
        setItemAt(this,iVar1,iVar5,pQVar4);
      }
    }
  }
  return;
}
