// 功能：QAbstractSlider：设置 PageStep。
// 名称：setPageStep
// 地址：0x418c07b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setPageStep(int) */

void __thiscall QAbstractSlider::setPageStep(QAbstractSlider *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x108) == param_1) {
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x118);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  *(int *)(iVar1 + 0x118) = iVar2;
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  *(int *)(iVar1 + 0x108) = param_1;
                    /* WARNING: Could not recover jumptable at 0x418c067c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 200))(*(int **)(iVar1 + 4),2);
  return;
}
