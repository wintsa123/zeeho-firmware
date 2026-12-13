// 功能：功能未能确认；可见将 2 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_000578ac
// 地址：0x578ac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000578ac(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = DAT_000d9a5c;
  if (*(int *)(DAT_000d9a5c + 4) == 0) {
    uVar2 = 0;
    if ((DAT_000d9b88 != 0) && (*(char *)(DAT_000d9b88 + 0x18) == '\x01')) {
      FUN_00057884("You have stopped jobs.\n");
      *(undefined4 *)(iVar1 + 4) = 2;
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
