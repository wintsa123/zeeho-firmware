// 功能：功能未能确认；函数体调用了 FUN_0002f91c。
// 名称：FUN_0002fb1c
// 地址：0x2fb1c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002fb1c(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar2 != iVar1) {
      do {
        FUN_0002f91c();
        if (iVar2 == 0) goto LAB_0002fb40;
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != *param_1);
    }
    FUN_0002f91c();
  }
LAB_0002fb40:
  *param_1 = 0;
  return;
}
