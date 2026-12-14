// 功能：实现 freq_range_list_str：处理相关业务逻辑；调用 malloc、snprintf、free，使用字符串 "%s%u"，根据条件分支处理，包含循环遍历。
// 名称：freq_range_list_str
// 地址：0x1a238
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

char * freq_range_list_str(int *param_1)

{
  char *__ptr;
  uint param5;
  uint param4;
  char *pcVar1;
  uint uVar2;
  size_t __size;
  char *param1;
  char *param0;

  if (param_1[1] != 0) {
    __size = param_1[1] * 0x1e;
    __ptr = malloc(__size);
    if (__ptr != (char *)0x0) {
      uVar2 = 0;
      param0 = __ptr;
      while( true ) {
        if ((uint)param_1[1] <= uVar2) {
          return __ptr;
        }
        param4 = *(uint *)(*param_1 + uVar2 * 8);
        param1 = __ptr + (__size - (int)param0);
        param5 = *(uint *)(*param_1 + uVar2 * 8 + 4);
        if (param4 == param5) {
          if (uVar2 == 0) {
            pcVar1 = "";
          }
          else {
            pcVar1 = ",";
          }
          pcVar1 = (char *)snprintf(param0,(size_t)param1,"%s%u",pcVar1,param4);
        }
        else {
          if (uVar2 == 0) {
            pcVar1 = "";
          }
          else {
            pcVar1 = ",";
          }
          pcVar1 = (char *)snprintf(param0,(size_t)param1,"%s%u-%u",pcVar1,param4,param5);
        }
        if (((int)pcVar1 < 0) || (param1 <= pcVar1)) break;
        param0 = param0 + (int)pcVar1;
        uVar2 = uVar2 + 1;
      }
      free(__ptr);
    }
  }
  return (char *)0x0;
}
