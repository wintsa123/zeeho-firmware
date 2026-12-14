// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 func_0x00a4f260、fprintf，使用字符串 "%s: error!: %s: unable to parse the number \'…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00011250
// 地址：0x11250
// 组件：nandtest
// 反编译器：Ghidra 12.2

undefined4 FUN_00011250(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char *unaff_r4;
  char *param4;
  undefined4 *unaff_r6;
  undefined4 unaff_r10;
  bool in_NG;
  bool in_CY;
  char *in_stack_0000000c;

  if (in_CY) {
    unaff_r4 = (char *)(param_1 & 0xe00000);
  }
  param4 = unaff_r4;
  if (in_NG) {
    param4 = unaff_r4 + param_4 * -0x40000;
    *(undefined4 *)unaff_r4 = unaff_r10;
  }
  uVar1 = func_0x00a4f260();
  if ((*param4 == '\0') || (*in_stack_0000000c != '\0')) {
    fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","nandtest","strtoul",param4
           );
    *unaff_r6 = 1;
  }
  return uVar1;
}
