// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000eadc、FUN_0000ea48、FUN_00009138、FUN_0002fa04、FUN_0002f95c，使用字符串 "/data"，并访问全局量 DAT_00039274，根据条件分支处理。
// 名称：FUN_0000ed98
// 地址：0xed98
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int * FUN_0000ed98(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint extraout_r1;
  char *pcVar5;
  uint uVar6;
  uint extraout_r2;
  int iVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;

  piVar3 = (int *)FUN_0000eadc();
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar7 = 0;
  do {
    uVar6 = (&DAT_00039274)[iVar7 * 2];
    if (uVar6 == param_1) {
      piVar4 = (int *)FUN_0000ea48(piVar3);
      uVar6 = extraout_r2;
      if (piVar4 != (int *)0x0) {
        return piVar4;
      }
      break;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x33);
  if (param_1 < 10000) {
    puVar1 = (undefined4 *)FUN_00009138();
    *puVar1 = 2;
    return (int *)0x0;
  }
  FUN_0002fa04(param_1,100000,uVar6,param_4,unaff_r4,unaff_r5);
  uVar2 = FUN_0002f95c(param_1,100000);
  FUN_0000ec24(extraout_r1,uVar2,piVar3 + 0xc);
  if (extraout_r1 < 10000) {
    pcVar5 = "/";
  }
  else {
    pcVar5 = "/data";
  }
  FUN_00009040(piVar3 + 0x1c,pcVar5);
  iVar7 = FUN_00009040(piVar3 + 0x24,"/system/bin/sh");
  *piVar3 = (int)(piVar3 + 0xc);
  piVar3[4] = (int)(piVar3 + 0x1c);
  piVar3[2] = param_1;
  piVar3[3] = param_1;
  piVar3[5] = iVar7;
  return piVar3;
}
