// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000133bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000134dc
// 地址：0x134dc
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000134dc(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int *param_8)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;

  if (param_2 != param_7) {
    puVar2 = (undefined4 *)*param_8;
    __s1 = (char *)*puVar2;
    while( true ) {
      if (__s1 == (char *)0x0) {
        return 1;
      }
      iVar1 = strcmp(__s1,param_1);
      if (iVar1 == 0) break;
      puVar2 = puVar2 + 1;
      __s1 = (char *)*puVar2;
    }
    FUN_000133bc(param_3,param_4,param_5,param_6,param_7);
  }
  return 0;
}
