// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090e38、FUN_0008f540，操作全局量 DAT_000d922c、DAT_000d9228，根据条件分支处理，包含循环遍历。
// 名称：FUN_000208bc
// 地址：0x208bc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000208bc(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (((param_2[4] & 0xf000U) == 0x4000) && (DAT_000d922c != 0)) {
    piVar3 = (int *)(DAT_000d9228 + -8);
    for (iVar4 = 0; iVar4 < DAT_000d922c; iVar4 = iVar4 + 1) {
      if (piVar3[3] == param_2[1] && piVar3[2] == *param_2) goto LAB_0002090a;
      piVar3 = piVar3 + 2;
    }
    bVar1 = false;
  }
  else {
LAB_0002090a:
    bVar1 = true;
  }
  if (param_4 < DAT_000d9230) {
    if (bVar1) {
      return 1;
    }
  }
  else if (param_4 <= DAT_000d9234) {
    uVar2 = FUN_00090e38(DAT_000d9238,param_1,param_2,DAT_000d9234,param_4);
    if (((uVar2 & 1) != 0) && (DAT_000d923c != 0)) {
      FUN_0008f540(param_1);
    }
    if (((((param_2[4] & 0xf000U) != 0x4000) || (DAT_000d9234 != param_4)) && (bVar1)) &&
       ((uVar2 & 2) == 0)) {
      return 1;
    }
  }
  return 2;
}
