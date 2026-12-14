// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00019e60、__errno_location、memcmp、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001a304
// 地址：0x1a304
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_0001a304(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  __pid_t param2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_2 == 0) {
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    return 0;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  iVar4 = param_2 + 0x24;
  do {
    if (*(int *)(iVar4 + -0x10) == 0) {
      return (uint)(*(int *)(param_2 + 0x14) != 0);
    }
    uVar5 = (*(int *)(iVar4 + -8) + (*(uint *)(iVar4 + -4) >> 10)) * 0x400;
    iVar1 = FUN_00019e60(param_1);
    if (iVar1 == 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0) {
        return -*piVar2;
      }
    }
    else {
      iVar1 = memcmp(*(void **)(iVar4 + -0x10),(void *)(iVar1 + (*(uint *)(iVar4 + -4) & 0x3ff)),
                     *(size_t *)(iVar4 + -0xc));
      param0 = stderr;
      if (iVar1 == 0) {
        if (DAT_0004f5b4 << 0x17 < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
          FUN_00019368("\tmagic sboff=%u, kboff=%ld",*(undefined4 *)(iVar4 + -4),
                       *(undefined4 *)(iVar4 + -8));
        }
        if (param_3 != (int *)0x0) {
          uVar3 = *(uint *)(iVar4 + -4) & 0x3ff;
          *param_3 = uVar5 + uVar3;
          param_3[1] = (uint)CARRY4(uVar5,uVar3);
        }
        if (param_4 == (int *)0x0) {
          return 0;
        }
        *param_4 = iVar4 + -0x10;
        return 0;
      }
    }
    iVar4 = iVar4 + 0x10;
  } while( true );
}
