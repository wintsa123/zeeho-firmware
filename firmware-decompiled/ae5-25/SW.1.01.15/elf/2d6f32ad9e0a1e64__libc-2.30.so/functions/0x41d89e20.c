// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d8a9c8、FUN_41d902a0、tfind、strcmp，操作全局量 DAT_41e6449c、LAB_41d896dc_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41d89e20
// 地址：0x41d89e20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d89e20(char *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  char *__s2;
  char *__s1;
  int local_24;
  char *local_20 [3];

  FUN_41d8a9c8();
  iVar1 = FUN_41d902a0(param_1,param_2,&local_24);
  if (iVar1 == 0) {
    return local_24;
  }
  local_20[0] = param_1;
  piVar2 = tfind(local_20,(void **)&DAT_41e6449c,(__compar_fn_t)&LAB_41d896dc_1);
  __s1 = param_1;
  if ((piVar2 != (int *)0x0) &&
     (__s1 = *(char **)(*piVar2 + 4), *(char **)(*piVar2 + 4) == (char *)0x0)) {
    __s1 = param_1;
  }
  local_20[0] = param_2;
  piVar2 = tfind(local_20,(void **)&DAT_41e6449c,(__compar_fn_t)&LAB_41d896dc_1);
  __s2 = param_2;
  if ((piVar2 != (int *)0x0) &&
     (__s2 = *(char **)(*piVar2 + 4), *(char **)(*piVar2 + 4) == (char *)0x0)) {
    __s2 = param_2;
  }
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}
