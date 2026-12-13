// 功能：功能未能确认；涉及临界区内的共享状态处理，可见进入临界区、退出临界区；检查 '\0' < cVar2。
// 名称：FUN_0803d9e4
// 地址：0x803d9e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d9e4(int param_1)

{
  int iVar1;
  char cVar2;

  FUN_0803d674();
  cVar2 = *(char *)(param_1 + 0x45);
  if ('\0' < cVar2) {
    do {
      if (*(int *)(param_1 + 0x24) == 0) break;
      iVar1 = FUN_0803e8bc(param_1 + 0x24);
      if (iVar1 != 0) {
        FUN_0803e9e0();
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  *(undefined1 *)(param_1 + 0x45) = 0xff;
  FUN_0803d6b8();
  FUN_0803d674();
  cVar2 = *(char *)(param_1 + 0x44);
  if ('\0' < cVar2) {
    do {
      if (*(int *)(param_1 + 0x10) == 0) break;
      iVar1 = FUN_0803e8bc(param_1 + 0x10);
      if (iVar1 != 0) {
        FUN_0803e9e0();
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
  }
  *(undefined1 *)(param_1 + 0x44) = 0xff;
  FUN_0803d6b8();
  return;
}
