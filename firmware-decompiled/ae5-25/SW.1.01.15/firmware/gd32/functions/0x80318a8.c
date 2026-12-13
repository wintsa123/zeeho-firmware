// 功能：功能未能确认；引用 0x20006e10、0x20006e38；可见返回值 iVar1 / 10。
// 名称：FUN_080318a8
// 地址：0x80318a8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_080318a8(void)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  iVar1 = 0;
  piVar2 = (int *)&DAT_20006e10;
  do {
    piVar3 = piVar2 + 1;
    iVar1 = iVar1 + *piVar2;
    piVar2 = piVar3;
  } while (piVar3 != (int *)&DAT_20006e38);
  return iVar1 / 10;
}
