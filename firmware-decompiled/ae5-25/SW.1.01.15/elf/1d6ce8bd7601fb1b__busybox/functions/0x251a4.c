// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007eff8、FUN_00098998、FUN_0008603c、FUN_0009c61e、FUN_00080d84，使用字符串 "can\'t set groups"，并访问全局量 DAT_000d9a84，根据条件分支处理。
// 名称：FUN_000251a4
// 地址：0x251a4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000251a4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_14;

  local_14 = param_2;
  uVar1 = FUN_0007eff8(&local_14,*param_1,param_1[3],param_4,param_1);
  local_14 = FUN_00098998(local_14,uVar1);
  FUN_0008603c(uVar1);
  iVar3 = local_14;
  if ((DAT_000d9a84 != 0) && (*(int *)(DAT_000d9a84 + 0x38) != 0)) {
    FUN_0009c61e();
    *(undefined4 *)(DAT_000d9a84 + 0x38) = 0;
  }
  if (iVar3 == 0) {
    FUN_00080d84(param_1[3]);
    FUN_00080d70(param_1[2]);
  }
  else {
    piVar2 = (int *)FUN_000986b4();
    if ((*piVar2 != 0x26) || (iVar4 = param_1[2], iVar3 = FUN_0009ed02(), iVar4 != iVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t set groups");
    }
  }
  return;
}
