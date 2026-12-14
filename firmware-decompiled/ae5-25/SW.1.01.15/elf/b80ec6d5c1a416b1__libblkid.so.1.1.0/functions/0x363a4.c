// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00034784、FUN_00034354、FUN_00036238、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8ac，根据条件分支处理。
// 名称：FUN_000363a4
// 地址：0x363a4
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000363a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = FUN_00034784(0);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  iVar4 = iVar1;
  if (iVar1 != 0) {
    if (param_4 != 0) {
      FUN_00034354(iVar1,param_4);
      uVar3 = extraout_r1;
    }
    iVar2 = FUN_00036238(iVar1,uVar3,param_1,param_2,param_3);
    param0 = stderr;
    if (iVar2 == 0) {
      if (DAT_0004f8ac << 0x1d < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
        FUN_00035e74(iVar1,"alloc");
        return iVar1;
      }
    }
    else {
      iVar4 = 0;
      FUN_000346e4(iVar1);
    }
  }
  return iVar4;
}
