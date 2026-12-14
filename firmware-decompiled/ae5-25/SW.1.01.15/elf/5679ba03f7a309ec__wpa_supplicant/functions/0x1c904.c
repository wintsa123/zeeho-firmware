// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、FUN_0001c68a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c904
// 地址：0x1c904
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001c904(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  piVar1 = (int *)*param_1;
  iVar4 = -1;
  piVar5 = (int *)0x0;
  while (piVar3 = piVar1, piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    piVar5 = piVar3;
    if (iVar4 < piVar3[2]) {
      iVar4 = piVar3[2];
    }
  }
  iVar2 = FUN_000252ba(0x3c0);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = iVar4 + 1;
    *(int *)(iVar2 + 0x2b0) = iVar2 + 0x2b0;
    *(int *)(iVar2 + 0x2b4) = iVar2 + 0x2b0;
    if (piVar5 == (int *)0x0) {
      *param_1 = iVar2;
    }
    else {
      *piVar5 = iVar2;
    }
    FUN_0001c68a(param_1);
  }
  return iVar2;
}
