// 功能：QGraphicsLayoutItem：设置 PreferredHeight。
// 名称：setPreferredHeight
// 地址：0x41963826
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x419636fe) */
/* QGraphicsLayoutItem::setPreferredHeight(float) */

void __thiscall QGraphicsLayoutItem::setPreferredHeight(QGraphicsLayoutItem *this,float param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(this + 4);
  piVar2 = *(int **)(iVar1 + 0x5c);
  FUN_41963658();
  iVar1 = *(int *)(iVar1 + 0xc);
  if (*(float *)(iVar1 + 0xc) == param_1) {
    return;
  }
  *(float *)(iVar1 + 0xc) = param_1;
                    /* WARNING: Could not recover jumptable at 0x41963720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x10))(piVar2);
  return;
}
