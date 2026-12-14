// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025fc0、FUN_00097514，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025fdc
// 地址：0x25fdc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00025fdc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  iVar4 = DAT_000d9a80;
  piVar5 = *(int **)(DAT_000d9a80 + -0x5c);
  if (*piVar5 == 0) {
    iVar1 = FUN_00025fc0();
    piVar3 = *(int **)(iVar4 + -0x5c);
    piVar5[1] = iVar1;
    *piVar3 = iVar1;
  }
  if (*(int *)(*(int *)(iVar4 + -0x5c) + 8) != *(int *)(iVar4 + -0x3c)) {
    *(int *)(*(int *)(iVar4 + -0x5c) + 8) = *(int *)(iVar4 + -0x3c);
    iVar1 = FUN_00025fdc(0x300);
    uVar2 = FUN_00097514(*(undefined4 *)(iVar4 + -0x3c));
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  puVar6 = *(undefined4 **)(*(int *)(iVar4 + -0x5c) + 4);
  *puVar6 = param_1;
  uVar2 = FUN_00025fc0(0x2800);
  iVar4 = *(int *)(iVar4 + -0x5c);
  puVar6[4] = uVar2;
  *(undefined4 *)(iVar4 + 4) = uVar2;
  return puVar6;
}
