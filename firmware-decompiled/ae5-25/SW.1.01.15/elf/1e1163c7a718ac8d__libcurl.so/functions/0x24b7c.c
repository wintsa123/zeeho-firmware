// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：curl_easy_option_by_id
// 地址：0x24b7c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * curl_easy_option_by_id(int param_1)

{
  int *piVar1;

  piVar1 = (int *)0x0;
  if (param_1 != 0) {
    piVar1 = (int *)&DAT_00075884;
    while ((param_1 != piVar1[1] || (piVar1[3] << 0x1f < 0))) {
      piVar1 = piVar1 + 4;
      if (*piVar1 == 0) {
        return (int *)0x0;
      }
    }
  }
  return piVar1;
}
