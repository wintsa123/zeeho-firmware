// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008760c、FUN_000974ee、FUN_00098612、FUN_000974ac、FUN_00090396，使用字符串 "%s %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006698c
// 地址：0x6698c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0006698c(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;

  param_1[2] = param_2;
  if (param_3 == 0) {
    pcVar1 = "%s %s";
  }
  else {
    unaff_r5 = FUN_0008760c(param_3);
    unaff_r7 = FUN_000974ee("ip=%s",unaff_r5);
    FUN_00098612();
    pcVar1 = "%s %s %s";
  }
  FUN_000974ac(pcVar1,param_1[2],*param_1,unaff_r5,param_4);
  uVar2 = FUN_00090396(param_1 + 1);
  if (param_3 != 0) {
    FUN_000976ac(unaff_r7);
  }
  if ((int)uVar2 < 0) {
    FUN_000977ac("%s %s",param_1[2],*param_1);
    piVar3 = (int *)FUN_000986b4();
    uVar2 = -*piVar3;
  }
  else if (uVar2 != 0) {
    FUN_000974ac("script %s %s failed, exitcode=%d",param_1[1],param_1[2],uVar2 & 0xff,param_4);
  }
  return uVar2;
}
