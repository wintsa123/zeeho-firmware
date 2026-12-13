// 功能：功能未能确认；通过 *piVar1 + 0x14 处的函数指针间接调用。
// 名称：keyReleaseEvent
// 地址：0x418c8ef6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::keyReleaseEvent(QKeyEvent*) */

void __thiscall QComboBox::keyReleaseEvent(QComboBox *this,QKeyEvent *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(this + 4) + 0x104);
  if (piVar1 == (int *)0x0) {
    param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x418c8f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))(piVar1);
  return;
}
