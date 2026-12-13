// 功能：功能未能确认。
// 名称：FUN_0001dae0
// 地址：0x1dae0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001dae0(char *param_1,undefined4 *param_2)

{
  bool bVar1;

  if (*param_1 == 'X') {
    bVar1 = true;
  }
  else {
    if (*param_1 != 'x') {
      return 1;
    }
    bVar1 = false;
  }
  if (param_1[3] == '\0') {
    if (param_1[2] == 'M') {
      bVar1 = true;
    }
    else if (param_1[2] != 'm') {
      return 1;
    }
    if (param_1[5] == '\0') {
      if (param_1[4] != 'L') {
        if (param_1[4] != 'l') {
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
