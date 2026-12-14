// 功能：实现 curl_easy_option_by_name：处理相关业务逻辑；调用 curl_strequal，操作全局量 DAT_00075884，根据条件分支处理，包含循环遍历。
// 名称：curl_easy_option_by_name
// 地址：0x24b3c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * curl_easy_option_by_name(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)&DAT_00075884;
  do {
    if (param_1 == 0) {
      if ((piVar2[1] == 0x143) && (-1 < piVar2[3] << 0x1f)) {
        return piVar2;
      }
    }
    else {
      iVar1 = curl_strequal(*piVar2,param_1);
      if (iVar1 != 0) {
        return piVar2;
      }
    }
    piVar2 = piVar2 + 4;
    if (*piVar2 == 0) {
      return (int *)0x0;
    }
  } while( true );
}
