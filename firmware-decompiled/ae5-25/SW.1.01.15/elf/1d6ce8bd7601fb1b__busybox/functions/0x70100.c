// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006d3bc、FUN_00080d04、FUN_00097564、FUN_00097786、FUN_000961f8，使用字符串 "SIOCGIFCONF"，并访问全局量 LAB_000701ac，根据条件分支处理。
// 名称：FUN_00070100
// 地址：0x70100
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00070100(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_28 [3];
  int local_1c;

  uVar3 = param_1;
  if (param_1 == 1) {
    uVar3 = 0;
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = param_3;
  local_1c = param_4;
  iVar1 = FUN_0006d3bc(local_28,uVar3);
  if (iVar1 == 0) {
    iVar5 = 0x3c0;
    local_1c = iVar1;
    uVar2 = FUN_00080d04(2,2,0);
    while( true ) {
      local_28[2] = iVar5;
      local_1c = FUN_00097564(local_1c,iVar5);
      FUN_00097786(uVar2,0x8912,local_28 + 2,"SIOCGIFCONF");
      iVar1 = local_1c;
      if (iVar5 != local_28[2]) break;
      iVar5 = iVar5 + 0x140;
    }
    for (iVar5 = 0; iVar5 < local_28[2]; iVar5 = iVar5 + 0x20) {
      FUN_000961f8(local_28,iVar1 + iVar5);
    }
    FUN_0009ea74(uVar2);
    FUN_0008603c(local_1c);
  }
  if (param_1 < 2) {
    for (piVar4 = (int *)local_28[0]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      uVar3 = FUN_0006fb04(piVar4,param_1);
      if ((int)uVar3 < 0) goto LAB_000701ac;
    }
    uVar3 = 0;
  }
  else {
    uVar2 = FUN_000961f8(local_28,param_1);
    uVar3 = FUN_0006fb04(uVar2,1);
LAB_000701ac:
    uVar3 = uVar3 >> 0x1f;
  }
  return uVar3;
}
