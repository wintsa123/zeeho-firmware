// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00094c30
// 地址：0x94c30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_00094c30(int *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;

  piVar6 = *(int **)(*param_1 + 0x464);
  puVar5 = param_2;
  if ((piVar6 != (int *)0x0) &&
     (iVar1 = FUN_000c47ec(*(undefined1 *)(param_1[1] + 0x18)), iVar1 == 0)) {
    piVar2 = piVar6;
    if ((*piVar6 == 1) && ((*(int *)(param_1[2] + 0x594) != 0 && (piVar6[10] == 0)))) {
      iVar1 = *(int *)(*param_1 + 0x45c);
      if (iVar1 != 0) {
        for (iVar4 = 0;
            (piVar2 = piVar6, iVar4 < *(int *)(*param_1 + 0x460) &&
            (piVar2 = (int *)(iVar1 + iVar4 * 0x19c), *(int *)(iVar1 + iVar4 * 0x19c) != 2));
            iVar4 = iVar4 + 1) {
        }
      }
    }
    *param_2 = 0xbf;
    param_2[1] = 0xc;
    *(undefined8 *)(param_2 + 2) = 0;
    *(undefined8 *)(param_2 + 6) = 0;
    uVar3 = *(uint *)(*(int *)(*param_1 + 0xc) + 0x134);
    if (param_3 == 0) {
      *(uint *)(param_2 + 2) = uVar3;
    }
    else {
      *(uint *)(param_2 + 2) = uVar3 & 0xffff1fff | param_3 << 0xd;
    }
    puVar5 = param_2 + 0xe;
    *(int *)(param_2 + 6) = piVar2[0xb];
    *(int *)(param_2 + 10) = piVar2[0xc];
  }
  return puVar5;
}
