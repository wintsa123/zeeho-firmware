// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：__control_devkmsg
// 地址：0xc043c684
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __control_devkmsg(char *param_1)

{
  int iVar1;

  if (param_1 == (char *)0x0) {
    return 0xffffffea;
  }
  if ((*param_1 == 'o') && (param_1[1] == 'n')) {
    DAT_c0800880 = 1;
    return 2;
  }
  if ((*param_1 == 'o') && ((param_1[1] == 'f' && (param_1[2] == 'f')))) {
    DAT_c0800880 = 2;
    return 3;
  }
  iVar1 = strncmp(param_1,"ratelimit",9);
  if (iVar1 == 0) {
    DAT_c0800880 = iVar1;
    return 9;
  }
  return 0xffffffea;
}
