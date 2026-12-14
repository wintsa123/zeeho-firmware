// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00019368、FUN_000194f8，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_00019604
// 地址：0x19604
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00019604(int param_1,int *param_2)

{
  FILE *param0;
  undefined4 *puVar1;
  __pid_t param2;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;

  param0 = stderr;
  puVar4 = (undefined4 *)(param_1 + 0xac);
  puVar1 = *(undefined4 **)(param_1 + 0xac);
  if (puVar4 != puVar1) {
    if (-1 < DAT_0004f5b4 << 0x17) {
      puVar2 = (undefined4 *)*puVar1;
      goto LAB_00019638;
    }
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
    FUN_00019368("Resetting %s values",*(undefined4 *)(*param_2 + 4));
    puVar2 = *(undefined4 **)(param_1 + 0xac);
    puVar3 = (undefined4 *)*puVar2;
    while (bVar5 = puVar4 != puVar2, puVar1 = puVar2, puVar2 = puVar3, bVar5) {
LAB_00019638:
      while ((int *)puVar1[-1] != param_2) {
        bVar5 = puVar4 == puVar2;
        puVar1 = puVar2;
        puVar2 = (undefined4 *)*puVar2;
        if (bVar5) {
          return;
        }
      }
      FUN_000194f8(puVar1 + -4);
      puVar3 = (undefined4 *)*puVar2;
    }
  }
  return;
}
