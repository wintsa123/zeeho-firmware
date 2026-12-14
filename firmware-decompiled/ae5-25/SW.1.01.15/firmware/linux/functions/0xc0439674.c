// 功能：补充 DL 实体配额：以 period 推进 deadline、重设 runtime 与 deadline；若滞后过多则打印 sched: DL replenish lagged too much 告警并修正，参数非法时 software_udf。
// 名称：replenish_dl_entity
// 地址：0xc0439674
// 组件：Linux
// 反编译器：Ghidra 12.2

void replenish_dl_entity(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;

  if (*(int *)(param_2 + 0x14) == 0 && *(int *)(param_2 + 0x10) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc043977a);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x18) == 0) {
    uVar7 = *(uint *)(param_2 + 0x18);
    iVar8 = *(int *)(param_2 + 0x1c);
    iVar6 = *(int *)(param_1 + 0x54);
    *(uint *)(param_1 + 0x40) = uVar7;
    *(int *)(param_1 + 0x44) = iVar8;
    uVar2 = *(uint *)(param_2 + 0x10);
    iVar3 = *(int *)(param_2 + 0x14);
    *(uint *)(param_1 + 0x38) = uVar2;
    *(int *)(param_1 + 0x3c) = iVar3;
    if (iVar6 == 0) goto LAB_c0439738;
LAB_c04396a2:
    if ((int)(uint)(uVar2 == 0) <= iVar3) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      uVar2 = 0;
      iVar3 = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
LAB_c04396b4:
    do {
      iVar5 = *(int *)(param_2 + 0x24);
      bVar9 = CARRY4(uVar7,*(uint *)(param_2 + 0x20));
      uVar7 = uVar7 + *(uint *)(param_2 + 0x20);
      *(uint *)(param_1 + 0x40) = uVar7;
      iVar8 = iVar8 + iVar5 + (uint)bVar9;
      *(int *)(param_1 + 0x44) = iVar8;
      bVar9 = CARRY4(uVar2,*(uint *)(param_2 + 0x10));
      uVar2 = uVar2 + *(uint *)(param_2 + 0x10);
      iVar3 = *(int *)(param_2 + 0x14) + iVar3 + (uint)bVar9;
      *(uint *)(param_1 + 0x38) = uVar2;
      *(int *)(param_1 + 0x3c) = iVar3;
    } while (iVar3 < (int)(uint)(uVar2 == 0));
    if (iVar8 < 0) goto LAB_c0439756;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x54);
    uVar2 = *(uint *)(param_1 + 0x38);
    iVar3 = *(int *)(param_1 + 0x3c);
    uVar7 = *(uint *)(param_1 + 0x40);
    iVar8 = *(int *)(param_1 + 0x44);
    if (iVar6 != 0) goto LAB_c04396a2;
LAB_c0439738:
    if (iVar3 < (int)(uint)(uVar2 == 0)) goto LAB_c04396b4;
    if (-1 < iVar8) goto LAB_c04396fc;
LAB_c0439756:
    if (DAT_c080086d == '\0') {
      DAT_c080086d = '\x01';
      printk_deferred("sched: DL replenish lagged too much\n");
      iVar6 = *(int *)(param_1 + 0x54);
    }
    uVar4 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x44) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
  }
  if (iVar6 != 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
LAB_c04396fc:
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}
