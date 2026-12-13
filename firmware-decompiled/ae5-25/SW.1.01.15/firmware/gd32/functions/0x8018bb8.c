// 功能：功能未能确认；函数体调用了 FUN_08018ac8、FUN_08018a18。
// 名称：FUN_08018bb8
// 地址：0x8018bb8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08018bb8(void)

{
  int iVar1;
  char cVar2;
  code *local_c;

  FUN_08018ac8();
  cVar2 = ' ';
  do {
    iVar1 = FUN_08018a18(&local_c);
    if (iVar1 != 1) {
      return;
    }
    if (local_c != (code *)0x0) {
      (*local_c)();
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  return;
}
