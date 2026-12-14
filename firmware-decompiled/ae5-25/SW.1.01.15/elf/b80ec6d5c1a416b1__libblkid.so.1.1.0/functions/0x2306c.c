// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00019838、getpid、fprintf、FUN_00023030、FUN_000261dc，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0002306c
// 地址：0x2306c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002306c(undefined4 param_1,int param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;

  iVar1 = FUN_00019838();
  param0 = stderr;
  if (DAT_0004f5b4 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","PROBE");
    FUN_00023030("ext2_sb.compat = %08X:%08X:%08X",*(undefined4 *)(param_3 + 0x5c),
                 *(undefined4 *)(param_3 + 0x60),*(undefined4 *)(param_3 + 100));
  }
  if (*(char *)(param_3 + 0x78) != '\0') {
    FUN_000261dc(param_1,param_3 + 0x78,0x10);
  }
  FUN_000264b8(param_1,param_3 + 0x68);
  if (*(int *)(param_3 + 0x5c) << 0x1d < 0) {
    FUN_00026418(param_1,param_3 + 0xd0,"EXT_JOURNAL");
  }
  if (((param_2 != 2) && (*(int *)(iVar1 + 8) << 0x19 < 0)) &&
     ((*(uint *)(param_3 + 0x60) & 0xffffffed) == 0)) {
    FUN_0001a634(param_1,"SEC_TYPE",&DAT_00039f28,5);
  }
  FUN_000260a4(param_1,"%u.%u",*(undefined4 *)(param_3 + 0x4c),*(undefined2 *)(param_3 + 0x3e));
  if (*(uint *)(param_3 + 0x18) < 0x20) {
    FUN_000260e0(param_1,0x400 << (*(uint *)(param_3 + 0x18) & 0xff));
    return;
  }
  return;
}
