// 功能：实现 argz_next：处理相关业务逻辑；调用 strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：argz_next
// 地址：0x41dcc5b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * argz_next(char *param_1,int param_2,char *param_3)

{
  size_t sVar1;

  if (param_3 == (char *)0x0) {
    if (param_2 == 0) {
      param_1 = (char *)0x0;
    }
    return param_1;
  }
  if (param_3 < param_1 + param_2) {
    sVar1 = strlen(param_3);
    param_3 = param_3 + sVar1 + 1;
    if (param_1 + param_2 <= param_3) {
      param_3 = (char *)0x0;
    }
  }
  else {
    param_3 = (char *)0x0;
  }
  return param_3;
}
