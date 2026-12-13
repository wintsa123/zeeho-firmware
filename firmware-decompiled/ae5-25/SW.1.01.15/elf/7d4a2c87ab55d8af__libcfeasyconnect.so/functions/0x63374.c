// 功能：功能未能确认；可见对 DAT_000d077d 执行掩码为 1 的按位异或操作。
// 名称：show4HzBlinkLight
// 地址：0x63374
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::show4HzBlinkLight() */

void __thiscall BaseWidget::show4HzBlinkLight(BaseWidget *this)

{
  int iVar1;
  code *pcVar2;

  if (*(int *)(this + 0xd4) == 2) goto LAB_000633a2;
  iVar1 = **(int **)(this + 0x48);
  if (*(int *)(this + 0xd4) == 3) {
    (**(code **)(iVar1 + 0xdc))(*(int **)(this + 0x48),1);
    if (DAT_000d077d == 0) {
      iVar1 = **(int **)(this + 0x48);
      goto LAB_000633b2;
    }
    pcVar2 = *(code **)(**(int **)(this + 0x48) + 0xd4);
  }
  else {
LAB_000633b2:
    pcVar2 = *(code **)(iVar1 + 0xd8);
  }
  (*pcVar2)();
LAB_000633a2:
  DAT_000d077d = DAT_000d077d ^ 1;
  return;
}
