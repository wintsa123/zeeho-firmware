// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、snprintf、free，使用字符串 "%s%u"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_0001fec4
// 地址：0x1fec4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001fec4(int *param_1)

{
  char *__ptr;
  char *pcVar1;
  uint param5;
  uint param4;
  undefined *puVar2;
  uint uVar3;
  size_t __size;
  char *param1;
  char *param0;

  if (param_1[1] != 0) {
    __size = param_1[1] * 0x1e;
    __ptr = malloc(__size);
    if (__ptr != (char *)0x0) {
      uVar3 = 0;
      param0 = __ptr;
      while( true ) {
        if ((uint)param_1[1] <= uVar3) {
          return __ptr;
        }
        param4 = *(uint *)(*param_1 + uVar3 * 8);
        param1 = __ptr + (__size - (int)param0);
        param5 = *(uint *)(*param_1 + uVar3 * 8 + 4);
        if (param4 == param5) {
          if (uVar3 == 0) {
            puVar2 = &DAT_00157976;
          }
          else {
            puVar2 = &DAT_000ed385;
          }
          pcVar1 = (char *)snprintf(param0,(size_t)param1,"%s%u",puVar2,param4);
        }
        else {
          if (uVar3 == 0) {
            pcVar1 = "";
          }
          else {
            pcVar1 = ",";
          }
          pcVar1 = (char *)snprintf(param0,(size_t)param1,"%s%u-%u",pcVar1,param4,param5);
        }
        if (((int)pcVar1 < 0) || (param1 <= pcVar1)) break;
        param0 = param0 + (int)pcVar1;
        uVar3 = uVar3 + 1;
      }
      free(__ptr);
    }
  }
  return (char *)0x0;
}
