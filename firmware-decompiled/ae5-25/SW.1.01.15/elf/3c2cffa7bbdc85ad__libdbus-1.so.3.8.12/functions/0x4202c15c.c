// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202c15c
// 地址：0x4202c15c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c15c(undefined4 *param_1,char *param_2)

{
  char *__s1;
  int iVar1;

  __s1 = (char *)*param_1;
  while( true ) {
    if (__s1 == (char *)0x0) {
      return 0;
    }
    iVar1 = strcmp(__s1,param_2);
    if (iVar1 == 0) break;
    param_1 = param_1 + 1;
    __s1 = (char *)*param_1;
  }
  return 1;
}
