// 功能：实现 curl_mime_addpart：处理相关业务逻辑；调用 memset，操作全局量 DAT_00075870，根据条件分支处理，读写参数对象字段。
// 名称：curl_mime_addpart
// 地址：0x36118
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int * curl_mime_addpart(int param_1)

{
  int *__s;
  int iVar1;

  if ((param_1 == 0) || (__s = (int *)(*DAT_00075870)(0x170), __s == (int *)0x0)) {
    return (int *)0x0;
  }
  memset(__s,0,0x170);
  iVar1 = *(int *)(param_1 + 8);
  *__s = param_1;
  __s[0x5a] = 1;
  __s[0x14] = 0;
  __s[0x15] = 0;
  __s[0x12] = 0;
  __s[0x13] = 0;
  if (iVar1 == 0) {
    *(int **)(param_1 + 4) = __s;
  }
  else {
    *(int **)(iVar1 + 4) = __s;
  }
  *(int **)(param_1 + 8) = __s;
  return __s;
}
