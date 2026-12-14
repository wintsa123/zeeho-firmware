// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmknod。
// 名称：FUN_00018a6c
// 地址：0x18a6c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00018a6c(char *param_1,__mode_t param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_4;
  __xmknod(1,param_1,param_2,(__dev_t *)&local_10);
  return;
}
