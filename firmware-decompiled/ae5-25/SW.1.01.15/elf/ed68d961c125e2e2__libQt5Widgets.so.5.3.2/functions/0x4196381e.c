// 功能：QGraphicsLayoutItem：设置 PreferredSize。
// 名称：setPreferredSize
// 地址：0x4196381e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::setPreferredSize(QSizeF const&) */

void __thiscall QGraphicsLayoutItem::setPreferredSize(QGraphicsLayoutItem *this,QSizeF *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0xc) == 0) {
    if ((0.0 <= *(float *)param_1) || (0.0 <= *(float *)(param_1 + 4))) goto LAB_419636be;
  }
  else {
    iVar1 = FUN_4195f6ae(param_1,*(int *)(iVar2 + 0xc) + 8);
    if (iVar1 == 0) {
LAB_419636be:
      piVar4 = *(int **)(iVar2 + 0x5c);
      FUN_41963658(iVar2);
      iVar2 = *(int *)(iVar2 + 0xc);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)param_1;
      *(undefined4 *)(iVar2 + 0xc) = uVar3;
                    /* WARNING: Could not recover jumptable at 0x419636de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar4 + 0x10))(piVar4);
      return;
    }
  }
  return;
}
