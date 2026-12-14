// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096ec2、FUN_0008a950、FUN_000974ac，使用字符串 "%s"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00091f08
// 地址：0x91f08
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091f08(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r2;
  uint uVar4;
  int iVar5;
  int extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;

  piVar2 = (int *)FUN_00096ec2();
  iVar3 = 0;
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
  }
  if (param_2 != 0) {
    FUN_0008a950("%s",param_2,param_2,param_4,unaff_r4,unaff_r5);
  }
  iVar5 = DAT_000d9a98 << 0x1e;
  if ((-1 < iVar5) || (uVar4 = DAT_000d9a98, iVar3 == 0)) {
    FUN_0008a950(&LAB_000aca14,param_1,DAT_000d9a98,iVar5,unaff_r4,unaff_r5);
    uVar4 = extraout_r2;
    iVar5 = extraout_r3;
  }
  if (DAT_000d9a98 == 0) {
    if (iVar3 == 0) {
      return 0;
    }
    pcVar1 = "(%s)";
  }
  else {
    if ((DAT_000d9a98 & 2) == 0) {
      return 0;
    }
    if (iVar3 == 0) {
      FUN_000974ac("unknown ID %u",param_1);
      return 1;
    }
    pcVar1 = "%s";
  }
  FUN_0008a950(pcVar1,iVar3,uVar4,iVar5,unaff_r4,unaff_r5);
  return 0;
}
