// 功能：QAbstractSlider：设置 SingleStep。
// 名称：setSingleStep
// 地址：0x418c079e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setSingleStep(int) */

void __thiscall QAbstractSlider::setSingleStep(QAbstractSlider *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x118) == param_1) {
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x108);
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  *(int *)(iVar1 + 0x118) = param_1;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  *(int *)(iVar1 + 0x108) = iVar2;
                    /* WARNING: Could not recover jumptable at 0x418c067c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 200))(*(int **)(iVar1 + 4),2);
  return;
}
