// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f3b0、FUN_0002fb48、FUN_0002fa70、FUN_00019034，操作全局量 LAB_0001d222，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d1f8
// 地址：0x1d1f8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001d1f8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)param_1[1];
  if (piVar2[3] == 0) {
    FUN_0002f3b0(*(undefined4 *)(piVar2[1] + 8),param_1[5],piVar2[2],piVar2,param_4);
    *piVar2 = *piVar2 + 1;
    piVar2 = (int *)param_1[1];
  }
  iVar1 = FUN_0002fb48(piVar2 + 3);
  do {
    if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == param_1[2])) goto LAB_0001d222;
    iVar1 = *(int *)(iVar1 + 4);
  } while (iVar1 != *(int *)(param_1[1] + 0xc));
  iVar1 = 0;
LAB_0001d222:
  FUN_0002fa70(param_1[1] + 0xc,iVar1,param_1[3]);
  FUN_00019034(*(undefined4 *)(*param_1 + 8),param_1[4]);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  return;
}
