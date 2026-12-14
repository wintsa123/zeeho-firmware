// 功能：实现 curl_easy_option_next：处理相关业务逻辑；操作全局量 DAT_00075884，根据条件分支处理，读写参数对象字段，返回处理结果。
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
