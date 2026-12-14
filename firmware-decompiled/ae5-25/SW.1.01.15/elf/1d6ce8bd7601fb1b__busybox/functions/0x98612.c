// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0008b878、FUN_00084f14、FUN_0008ba20、FUN_00084eb8，操作全局量 DAT_000d9db4、DAT_000d9db8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00098612
// 地址：0x98612
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00084ea4) */

undefined4 FUN_00098612(int param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  int *piVar6;
  int iVar7;
  uint uVar8;

  pbVar2 = (byte *)FUN_0008b878(param_1,0x3d);
  if (((int)pbVar2 - param_1 == 0) || (uVar4 = (uint)*pbVar2, uVar4 == 0)) {
    uVar3 = FUN_00084f14(param_1);
    return uVar3;
  }
  if (DAT_000d9db4 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    piVar6 = DAT_000d9db4;
    uVar8 = uVar4;
    while( true ) {
      if (*piVar6 == 0) break;
      iVar5 = FUN_0008ba20(param_1,*piVar6,((int)pbVar2 - param_1) + 1,uVar4,uVar8,unaff_r4);
      if (iVar5 == 0) {
        iVar7 = *piVar6;
        *piVar6 = param_1;
        FUN_00084eb8(iVar7,0);
        return 0;
      }
      iVar7 = iVar7 + 1;
      uVar4 = extraout_r3;
      piVar6 = piVar6 + 1;
    }
  }
  iVar5 = (iVar7 + 2) * 4;
  if (DAT_000d9db4 == DAT_000d9db8) {
    iVar1 = FUN_00085ea8(DAT_000d9db4,iVar5);
    if (iVar1 != 0) {
LAB_00084e90:
      DAT_000d9db8 = (int *)iVar1;
      *(int *)(iVar1 + iVar5 + -8) = param_1;
      *(undefined4 *)(iVar1 + iVar5 + -4) = 0;
      DAT_000d9db4 = (int *)iVar1;
      return 0;
    }
  }
  else {
    iVar1 = FUN_000859b8(iVar5);
    if (iVar1 != 0) {
      if (iVar7 != 0) {
        FUN_0009d99a(iVar1,DAT_000d9db4,iVar5 + -8);
      }
      FUN_0008603c(DAT_000d9db8);
      goto LAB_00084e90;
    }
  }
  FUN_0008603c(0);
  return 0xffffffff;
}
