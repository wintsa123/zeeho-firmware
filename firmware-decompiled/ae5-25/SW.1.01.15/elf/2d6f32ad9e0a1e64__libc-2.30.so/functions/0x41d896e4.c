// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理。
// 名称：FUN_41d896e4
// 地址：0x41d896e4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d896e4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = strcmp((char *)*param_1,(char *)*param_2);
  if (iVar1 == 0) {
    strcmp((char *)param_1[1],(char *)param_2[1]);
    return;
  }
  return;
}
