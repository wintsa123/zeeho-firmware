// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_0002edac
// 地址：0x2edac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002edac(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (0 < param_1[1]) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 8;
      puVar1 = (undefined4 *)(*param_1 + iVar3);
      if ((code *)puVar1[1] != (code *)0x0) {
        (*(code *)puVar1[1])(*(undefined4 *)(*param_1 + iVar2 * 8));
        puVar1 = (undefined4 *)(*param_1 + iVar3);
      }
      *puVar1 = 0;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*param_1 + iVar3 + 4) = 0;
    } while (iVar2 < param_1[1]);
  }
  return;
}
