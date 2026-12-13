// 功能：功能未能确认；可见复制字符串的操作。
// 名称：venfor_get_addr
// 地址：0x29f8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 * venfor_get_addr(char *param_1)

{
  if (param_1 != (char *)0x0) {
    strcpy(param_1,(char *)&DAT_00143b88);
  }
  return &DAT_00143b88;
}
