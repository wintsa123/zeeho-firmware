// 功能：功能未能确认；可见将 0xffff8ad0 写入 iVar6 偏移 0x10 处的操作。
// 名称：pwq_activate_delayed_work
// 地址：0xc042a490
// 组件：Linux
// 反编译器：Ghidra 12.2

void pwq_activate_delayed_work(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;

  piVar8 = (int *)0x0;
  if ((*param_1 & 4) != 0) {
    piVar8 = (int *)(*param_1 & 0xffffff00);
  }
  iVar6 = *piVar8;
  uVar7 = iVar6 + 0x14;
  if (uVar7 == *(uint *)(iVar6 + 0x14)) {
    *(undefined4 *)(iVar6 + 0x10) = 0xffff8ad0;
    iVar6 = *piVar8;
    uVar7 = iVar6 + 0x14;
  }
  puVar1 = param_1 + 1;
  puVar2 = (uint *)param_1[1];
  puVar3 = param_1;
  while (puVar1 != (uint *)0x0) {
    puVar4 = puVar2 + -1;
    piVar5 = (int *)puVar3[2];
    puVar2[1] = (uint)piVar5;
    *piVar5 = (int)puVar2;
    piVar5 = *(int **)(iVar6 + 0x18);
    *(uint **)(iVar6 + 0x18) = puVar1;
    puVar3[1] = uVar7;
    puVar3[2] = (uint)piVar5;
    *piVar5 = (int)puVar1;
    if (-1 < (int)(*puVar3 << 0x1c)) break;
    puVar1 = puVar2;
    puVar2 = (uint *)*puVar2;
    puVar3 = puVar4;
  }
  *param_1 = *param_1 & 0xfffffffd;
  piVar8[0x14] = piVar8[0x14] + 1;
  return;
}
