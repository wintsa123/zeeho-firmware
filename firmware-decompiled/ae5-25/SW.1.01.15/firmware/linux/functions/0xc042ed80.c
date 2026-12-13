// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：param_get_bool
// 地址：0xc042ed80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 param_get_bool(char *param_1,int param_2)

{
  uchar param2;

  if (**(char **)(param_2 + 0x10) == '\0') {
    param2 = 'N';
  }
  else {
    param2 = 'Y';
  }
  sprintf(param_1,"%c",param2);
  return 1;
}
