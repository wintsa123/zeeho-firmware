// 功能：功能未能确认；引用 0x20006e44、0x20006fd4；可见返回值 iVar1 / 100。
// 名称：FUN_080318d0
// 地址：0x80318d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080318d0(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)&DAT_20006e44;
  iVar1 = 0;
  do {
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + *piVar2;
  } while (piVar2 != (int *)&DAT_20006fd4);
  return iVar1 / 100;
}
