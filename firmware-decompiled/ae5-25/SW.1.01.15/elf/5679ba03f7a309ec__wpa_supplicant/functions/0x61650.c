// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053e1c、FUN_00060f08，操作全局量 LAB_00061660，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061650
// 地址：0x61650
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061650(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = FUN_00053e1c(*param_1);
  if (iVar1 == 0) {
    for (piVar3 = (int *)param_1[2]; uVar2 = 0, piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = FUN_00060f08(piVar3[6],param_2);
      if (iVar1 != 0) goto LAB_00061660;
    }
  }
  else {
LAB_00061660:
    uVar2 = 1;
  }
  return uVar2;
}
