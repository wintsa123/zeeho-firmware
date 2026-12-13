// 功能：功能未能确认；可见对 DAT_021366dd 执行掩码为 1 的按位异或操作。
// 名称：show4HzBlinkLight
// 地址：0xf71ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::show4HzBlinkLight() */

void __thiscall BaseWidget::show4HzBlinkLight(BaseWidget *this)

{
  int iVar1;
  code *pcVar2;

  if (*(int *)(this + 0xd4) == 2) goto LAB_000f71da;
  iVar1 = **(int **)(this + 0x48);
  if (*(int *)(this + 0xd4) == 3) {
    (**(code **)(iVar1 + 0xdc))(*(int **)(this + 0x48),1);
    if (DAT_021366dd == 0) {
      iVar1 = **(int **)(this + 0x48);
      goto LAB_000f71ea;
    }
    pcVar2 = *(code **)(**(int **)(this + 0x48) + 0xd4);
  }
  else {
LAB_000f71ea:
    pcVar2 = *(code **)(iVar1 + 0xd8);
  }
  (*pcVar2)();
LAB_000f71da:
  DAT_021366dd = DAT_021366dd ^ 1;
  return;
}
