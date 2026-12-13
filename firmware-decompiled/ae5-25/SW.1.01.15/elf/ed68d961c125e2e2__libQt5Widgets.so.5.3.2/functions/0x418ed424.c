// 功能：QMenuBar：设置 NativeMenuBar。
// 名称：setNativeMenuBar
// 地址：0x418ed424
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::setNativeMenuBar(bool) */

void __thiscall QMenuBar::setNativeMenuBar(QMenuBar *this,bool param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  uVar4 = *(byte *)(iVar5 + 0x134) & 7;
  if (uVar4 != 7) {
    if ((*(byte *)(iVar5 + 0x134) & 7) != 0) {
      uVar4 = 1;
    }
    if (uVar4 == param_1) {
      return;
    }
  }
  iVar3 = (uint)param_1 << 0x1d;
  piVar1 = *(int **)(iVar5 + 0x168);
  *(byte *)(iVar5 + 0x134) = *(byte *)(iVar5 + 0x134) & 0xf8 | (byte)(iVar3 >> 0x1d);
  if (iVar3 >> 0x1d == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
    *(undefined4 *)(iVar5 + 0x168) = 0;
  }
  else if (piVar1 == (int *)0x0) {
    uVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x10))();
    *(undefined4 *)(iVar5 + 0x168) = uVar2;
  }
  QWidget::updateGeometry((QWidget *)this);
  if (((*(byte *)(iVar5 + 0x134) & 7) == 0) && (*(int *)(*(int *)(this + 4) + 8) != 0)) {
                    /* WARNING: Could not recover jumptable at 0x418ed48a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0x34))(this,1);
    return;
  }
  return;
}
