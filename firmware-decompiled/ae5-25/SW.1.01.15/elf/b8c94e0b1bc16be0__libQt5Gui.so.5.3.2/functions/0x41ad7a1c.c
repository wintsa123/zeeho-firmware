// 功能：QPlatformAccessibility：通知 AccessibilityUpdate。
// 名称：notifyAccessibilityUpdate
// 地址：0x41ad7a1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformAccessibility::notifyAccessibilityUpdate(QAccessibleEvent*) */

void __thiscall
QPlatformAccessibility::notifyAccessibilityUpdate
          (QPlatformAccessibility *this,QAccessibleEvent *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  (**(code **)(*(int *)this + 0x10))();
  iVar2 = FUN_41ad79ac();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_41ad79ac();
    if (*(int *)(*piVar3 + 4) != 0) {
      iVar2 = 0;
      while( true ) {
        piVar3 = (int *)FUN_41ad79ac();
        if (*(int *)(*piVar3 + 4) <= iVar2) break;
        piVar3 = (int *)FUN_41ad79ac();
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        piVar3 = *(int **)(*piVar3 + iVar1 + *(int *)(*piVar3 + 0xc));
        (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
      }
    }
  }
  return;
}
