// 功能：实现 __sym_ston：处理相关业务逻辑；调用 strcasecmp，操作全局量 LAB_00013114，根据条件分支处理，包含循环遍历。
// 名称：__sym_ston
// 地址：0x130f0
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __sym_ston(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *__s2;

  __s2 = (char *)param_1[1];
  do {
    if (__s2 == (char *)0x0) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
        return *param_1;
      }
LAB_00013114:
      return *param_1;
    }
    iVar1 = strcasecmp(param_2,__s2);
    if (iVar1 == 0) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 1;
      }
      goto LAB_00013114;
    }
    __s2 = (char *)param_1[4];
    param_1 = param_1 + 3;
  } while( true );
}
