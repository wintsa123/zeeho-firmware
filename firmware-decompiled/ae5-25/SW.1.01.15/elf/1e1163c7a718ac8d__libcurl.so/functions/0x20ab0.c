// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020814，操作全局量 DAT_00075870、DAT_0007587c，根据条件分支处理，返回处理结果。
// 名称：FUN_00020ab0
// 地址：0x20ab0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00020ab0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  uVar4 = param_4;
  piVar1 = (int *)(*DAT_00075870)(0x2c);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = (*DAT_0007587c)(param_3);
  if (iVar2 == 0) {
    (*DAT_00075874)(piVar1);
    return 0;
  }
  if (param_1 == 2) {
    iVar6 = 4;
    piVar1[5] = *param_2;
  }
  else {
    if (param_1 != 10) {
      uVar4 = 0;
      goto LAB_00020b2e;
    }
    iVar7 = param_2[1];
    iVar3 = param_2[2];
    iVar5 = param_2[3];
    piVar1[5] = *param_2;
    iVar6 = 0x10;
    piVar1[6] = iVar7;
    piVar1[7] = iVar3;
    piVar1[8] = iVar5;
  }
  *piVar1 = iVar2;
  piVar1[3] = iVar6;
  piVar1[9] = (int)(piVar1 + 5);
  piVar1[1] = 0;
  piVar1[10] = 0;
  piVar1[4] = (int)(piVar1 + 9);
  piVar1[2] = (int)(short)param_1;
  uVar4 = FUN_00020814(piVar1,param_4,piVar1 + 9,0,uVar4);
LAB_00020b2e:
  (*DAT_00075874)(iVar2);
  (*DAT_00075874)(piVar1);
  return uVar4;
}
