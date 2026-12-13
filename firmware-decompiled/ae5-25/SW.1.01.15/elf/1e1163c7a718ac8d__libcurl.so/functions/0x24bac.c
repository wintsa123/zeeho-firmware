// 功能：功能未能确认；可见返回表达式 param_1 + 4。
// 名称：curl_easy_option_next
// 地址：0x24bac
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * curl_easy_option_next(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    piVar1 = (int *)&DAT_00075884;
  }
  else {
    piVar1 = (int *)0x0;
    if ((*param_1 != 0) && (piVar1 = (int *)0x0, param_1[4] != 0)) {
      return param_1 + 4;
    }
  }
  return piVar1;
}
