// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d9003c、strcmp，操作全局量 DAT_41e62384，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41d902a0
// 地址：0x41d902a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d902a0(char *param_1,char *param_2,int *param_3)

{
  int iVar1;
  int local_18;
  int iStack_14;

  if (DAT_41e62384 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_41d9003c(param_1,&local_18);
  if ((iVar1 == 0) && (iVar1 = FUN_41d9003c(param_2,&iStack_14), iVar1 == 0)) {
    *param_3 = local_18 - iStack_14;
    return 0;
  }
  iVar1 = strcmp(param_1,param_2);
  *param_3 = iVar1;
  return 0;
}
