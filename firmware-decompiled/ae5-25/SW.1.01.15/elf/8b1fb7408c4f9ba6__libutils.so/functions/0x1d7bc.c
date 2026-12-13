// 功能：检查 Timestamp。
// 名称：checkTimestamp
// 地址：0x1d7bc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void checkTimestamp(char *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char *param1;
  char *param4;

  uVar1 = getStc32(param_2);
  if (param_3 < (uVar1 >> 1) / 0x2d) {
    param1 = "\x1b[0;1;31m";
    param4 = ">";
  }
  else {
    param1 = "\x1b[0;1;32m";
    param4 = "<=";
  }
  printf("%s[TS] %s %d ms(%s%d)%s\n",param1,param_1,(uVar1 >> 1) / 0x2d,param4,param_3,"\x1b[0m");
  return;
}
