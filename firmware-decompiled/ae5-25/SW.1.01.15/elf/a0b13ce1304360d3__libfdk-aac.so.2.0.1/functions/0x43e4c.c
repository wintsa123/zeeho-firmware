// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0、FUN_0003b598、FUN_00035830，操作全局量 LAB_00043e6e、LAB_00043e70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043e4c
// 地址：0x43e4c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00043e4c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar6 = *param_2;
  iVar8 = param_2[2];
  iVar3 = param_2[0x10];
  iVar4 = *(int *)(iVar6 + 0xc);
  param_1[1] = iVar8;
  param_1[2] = iVar3;
  param_1[3] = iVar4;
  if (param_3 == 0) {
    iVar3 = param_2[8];
    if (iVar3 != 6) {
      iVar4 = param_2[4];
      if (param_1[7] != iVar4) goto LAB_00043e6e;
      goto LAB_00043e70;
    }
    iVar3 = param_2[0xd];
    iVar4 = param_2[0xb];
    param_1[7] = param_2[4];
    iVar1 = param_2[0xc];
    param_1[0xb] = iVar3;
    param_1[4] = 6;
    param_1[8] = iVar1;
    param_1[9] = iVar4;
LAB_00043e90:
    uVar5 = param_2[0x11];
  }
  else {
    iVar3 = param_2[8];
    iVar4 = param_2[4];
LAB_00043e6e:
    param_1[6] = iVar4;
LAB_00043e70:
    iVar7 = param_2[0xd];
    iVar1 = param_2[0xb];
    param_1[7] = iVar4;
    iVar4 = param_2[0xc];
    uVar5 = (uint)(iVar3 == 0 || iVar3 - 6U < 2);
    param_1[0xb] = iVar7;
    param_1[4] = iVar3;
    param_1[8] = iVar4;
    param_1[9] = iVar1;
    if (iVar3 == 0 || iVar3 - 6U < 2) goto LAB_00043e90;
  }
  iVar1 = param_2[0x13];
  iVar7 = param_2[7];
  iVar4 = param_2[0xf];
  iVar3 = param_2[3];
  param_1[5] = uVar5;
  param_1[0xc] = iVar1;
  *param_1 = iVar7;
  iVar3 = FUN_000a90b0(iVar3,iVar4);
  iVar4 = param_2[0xe];
  uVar2 = FUN_000a90b0(iVar8,*(undefined4 *)(iVar6 + 8));
  iVar3 = FUN_0003b598(param_1,iVar6,iVar4,iVar3 - iVar7,uVar2);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = param_1[4];
  param_1[10] = 0;
  if (iVar3 == 1) {
    iVar3 = 0;
  }
  else if (iVar3 == 2) {
    iVar3 = 1;
  }
  else if (iVar3 == 3) {
    iVar3 = 2;
  }
  else if (iVar3 == 4) {
    iVar3 = 3;
  }
  else {
    iVar4 = 0;
    if (iVar3 != 5) goto LAB_00043ee0;
    iVar3 = 4;
  }
  iVar4 = *(int *)(&DAT_000b9b14 + iVar3 * 8);
  param_1[10] = iVar4;
LAB_00043ee0:
  iVar6 = *param_2;
  iVar3 = param_2[0xe];
  iVar8 = param_2[6];
  if (((*(int *)(iVar6 + 8) != 1) || (31999 < iVar3)) || (iVar1 = 1, iVar8 == 0)) {
    iVar1 = 0;
  }
  iVar7 = param_2[0x11];
  iVar9 = param_2[0x12];
  param_1[0x17] = iVar1;
  FUN_00035830(param_1[0x16],param_2[9],param_1[9],iVar6,param_2[5],iVar3,iVar8,iVar7,iVar1,iVar9,
               iVar4);
  return 0;
}
