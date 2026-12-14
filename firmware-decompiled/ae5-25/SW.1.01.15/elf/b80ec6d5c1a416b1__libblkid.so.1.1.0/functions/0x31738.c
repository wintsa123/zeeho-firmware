// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000303a8、FUN_0003545c、FUN_00030adc、FUN_00029500、getpid，使用字符串 "queue/logical_block_size"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_00031738
// 地址：0x31738
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00031738(undefined4 param_1,int *param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  int local_14;

  iVar1 = FUN_000303a8();
  if ((iVar1 == 0) || (iVar1 = FUN_0003545c(iVar1,param_2,"queue/logical_block_size"), iVar1 != 0))
  {
    iVar1 = FUN_00030adc(param_1);
    local_14 = 0;
    if (iVar1 < 0) {
      return -0x16;
    }
    iVar1 = FUN_00029500(iVar1,&local_14);
    if (iVar1 != 0) {
      return iVar1;
    }
    *param_2 = local_14;
    param_2[1] = local_14 >> 0x1f;
  }
  param0 = stderr;
  if ((DAT_0004f8a4 & 4) == 0) {
    return 0;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
  FUN_0003034c(param_1,"get_blocksize [rc=%d]",0);
  return 0;
}
