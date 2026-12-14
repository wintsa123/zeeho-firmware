// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dd7aa0、FUN_41d8a068，使用字符串 "INTERNAL"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dd7d5c
// 地址：0x41dd7d5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dd7d5c(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_41dd7aa0("INTERNAL",param_2,param_1 + 1);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_41dd7aa0(param_2,"INTERNAL",param_1 + 3);
  param_1[2] = iVar1;
  if (iVar1 == 0) {
    FUN_41d8a068(*param_1,param_1[1]);
    return 1;
  }
  return 0;
}
