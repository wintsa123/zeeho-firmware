// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_0003034c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_00031d6c
// 地址：0x31d6c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00031d6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(undefined4 *)(param_1 + 0xc0) = param_3;
    *(undefined4 *)(param_1 + 0xc4) = param_4;
    param0 = stderr;
    uVar1 = 0;
    if ((DAT_0004f8a4 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_0003034c(param_1,"set offset=%jd",param_3,param_4);
      return 0;
    }
  }
  return uVar1;
}
