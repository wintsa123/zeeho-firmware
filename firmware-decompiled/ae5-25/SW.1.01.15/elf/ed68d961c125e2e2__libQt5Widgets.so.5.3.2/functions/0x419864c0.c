// 功能：功能未能确认；函数体调用了 FUN_41986498。
// 名称：FUN_419864c0
// 地址：0x419864c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_419864c0(int param_1)

{
  char cVar1;
  char cVar2;

  FUN_41986498();
  if (*(int *)(*(int *)(param_1 + 0x10c) + 0xc) == 0) {
    cVar2 = '\0';
    if (*(int *)(*(int *)(param_1 + 0x110) + 0xc) != 0) {
      cVar2 = '\x01';
    }
  }
  else {
    cVar2 = '\x01';
  }
  cVar1 = *(char *)(param_1 + 0x108);
  if ((*(char *)(param_1 + 0x108) == '\0') &&
     (cVar1 = *(char *)(param_1 + 0x109), *(char *)(param_1 + 0x109) == '\0')) {
    cVar1 = cVar2;
  }
  return cVar1;
}
