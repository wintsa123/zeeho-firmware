// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4a8、0x18c。
// 名称：FUN_0005ceae
// 地址：0x5ceae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005ceae(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;

  iVar4 = 0;
  piVar1 = (int *)*(int *)(param_1 + 0x4a8);
  piVar5 = (undefined4 *)0x0;
  while( true ) {
    piVar2 = piVar1;
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (piVar2 == param_2) break;
    if (piVar2[3] != 0) {
      iVar4 = iVar4 + 1;
    }
    piVar1 = (int *)*piVar2;
    piVar5 = piVar2;
  }
  if (param_2[3] != 0) {
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
    for (puVar3 = *(undefined4 **)(param_1 + 0x14); puVar3 != (undefined4 *)(param_1 + 0x14);
        puVar3 = (undefined4 *)*puVar3) {
      if (iVar4 < (int)puVar3[0x18c]) {
        puVar3[0x18c] = puVar3[0x18c] + -1;
      }
    }
  }
  if (piVar5 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x4a8) = *param_2;
  }
  else {
    *piVar5 = *param_2;
  }
  if (*(undefined4 **)(param_1 + 0x40) == param_2) {
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return 1;
}
