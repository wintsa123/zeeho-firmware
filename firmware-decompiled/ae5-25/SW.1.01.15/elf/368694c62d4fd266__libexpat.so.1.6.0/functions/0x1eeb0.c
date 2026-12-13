// 功能：功能未能确认。
// 名称：FUN_0001eeb0
// 地址：0x1eeb0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eeb0(int param_1,undefined4 *param_2)

{
  bool bVar1;

  if (*(char *)(param_1 + 1) == 'X') {
    bVar1 = true;
  }
  else {
    if (*(char *)(param_1 + 1) != 'x') {
      return 1;
    }
    bVar1 = false;
  }
  if (*(char *)(param_1 + 2) == '\0') {
    if (*(char *)(param_1 + 3) == 'M') {
      bVar1 = true;
    }
    else if (*(char *)(param_1 + 3) != 'm') {
      return 1;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      if (*(char *)(param_1 + 5) != 'L') {
        if (*(char *)(param_1 + 5) != 'l') {
          return 1;
        }
        if (!bVar1) {
          *param_2 = 0xc;
          return 1;
        }
      }
      return 0;
    }
  }
  return 1;
}
