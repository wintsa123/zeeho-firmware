// 功能：校验通用块 I/O 提交：检查扇区溢出、结束位置越过设备容量、分区与队列状态，处理 discard/写零/写标志的安全要求并准备 I/O 上下文、blkcg 与统计。
// 名称：generic_make_request_checks
// 地址：0xc051a0bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc051a33e) */
/* WARNING: Removing unreachable block (ram,0xc051a34e) */
/* WARNING: Removing unreachable block (ram,0xc051a1ce) */

undefined4 generic_make_request_checks(int param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_50;
  uint uStack_4c;
  undefined1 auStack_48 [36];

  iVar1 = *(int *)(param_1 + 4);
  uVar7 = *(uint *)(param_1 + 0x20) >> 9;
  if (uVar7 == 0) {
    iVar8 = *(int *)(*(int *)(iVar1 + 0x48) + 0x20c);
    if (iVar8 != 0) goto LAB_c051a16e;
LAB_c051a2b0:
    uVar4 = bdevname(iVar1,auStack_48);
    printk(&DAT_c07603c4,uVar4,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    uVar6 = 0xfffffffb;
    goto LAB_c051a280;
  }
  iVar5 = *(int *)(*(int *)(iVar1 + 8) + 0x34);
  uVar6 = *(uint *)(*(int *)(iVar1 + 8) + 0x30) >> 9 | iVar5 << 0x17;
  iVar5 = iVar5 >> 9;
  if (uVar6 != 0 || iVar5 != 0) {
    if (iVar5 != 0 || uVar7 <= uVar6) {
      uVar9 = iVar5 - (uint)(uVar6 < uVar7);
      bVar11 = *(uint *)(param_1 + 0x1c) <= uVar9;
      if (uVar9 == *(uint *)(param_1 + 0x1c)) {
        bVar11 = *(uint *)(param_1 + 0x18) <= uVar6 - uVar7;
      }
      if (bVar11) goto LAB_c051a106;
    }
    goto LAB_c051a276;
  }
LAB_c051a106:
  iVar8 = *(int *)(*(int *)(iVar1 + 0x48) + 0x20c);
  if (iVar8 == 0) goto LAB_c051a2b0;
  if (iVar1 != *(int *)(iVar1 + 0x34)) {
    uVar9 = **(uint **)(iVar1 + 0x3c);
    uVar10 = (*(uint **)(iVar1 + 0x3c))[1];
    uVar6 = *(uint *)(param_1 + 0x18);
    *(uint *)(param_1 + 0x18) = uVar6 + uVar9;
    *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + uVar10 + CARRY4(uVar6,uVar9);
    iVar1 = *(int *)(iVar1 + 0x34);
    *(int *)(param_1 + 4) = iVar1;
    iVar1 = *(int *)(iVar1 + 8);
    iVar5 = *(int *)(iVar1 + 0x34);
    uVar6 = *(uint *)(iVar1 + 0x30) >> 9 | iVar5 << 0x17;
    iVar5 = iVar5 >> 9;
  }
  if (uVar6 != 0 || iVar5 != 0) {
    if (iVar5 != 0 || uVar7 <= uVar6) {
      uStack_50 = uVar6 - uVar7;
      uStack_4c = iVar5 - (uint)(uVar6 < uVar7);
      bVar11 = *(uint *)(param_1 + 0x1c) <= uStack_4c;
      if (uStack_4c == *(uint *)(param_1 + 0x1c)) {
        bVar11 = *(uint *)(param_1 + 0x18) <= uStack_50;
      }
      if (bVar11) goto LAB_c051a16e;
    }
LAB_c051a276:
    handle_bad_sector(param_1);
    uVar6 = 0xfffffffb;
    goto LAB_c051a280;
  }
LAB_c051a16e:
  uVar9 = *(uint *)(param_1 + 0xc);
  if (((uVar9 & 0x300) == 0) ||
     (uVar6 = (*(uint *)(iVar8 + 0x204) & 0xffffff) >> 0x17,
     (int)(*(uint *)(iVar8 + 0x204) << 8) < 0)) {
    if (uVar9 >> 0x1d == 3) goto LAB_c051a2e0;
LAB_c051a18c:
    if (uVar9 >> 0x1d == 4) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x48) + 0x20c);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x32c) != 0)) goto LAB_c051a198;
      goto LAB_c051a2ea;
    }
    if (uVar9 >> 0x1d == 2) {
      iVar1 = *(int *)(iVar8 + 0x204) << 0x11;
      goto joined_r0xc051a30e;
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = uVar9 & 0xfffffcff;
    if (uVar7 == 0) goto LAB_c051a280;
    if (uVar9 >> 0x1d != 3) goto LAB_c051a18c;
LAB_c051a2e0:
    iVar1 = *(int *)(iVar8 + 0x204) << 0xe;
joined_r0xc051a30e:
    if (-1 < iVar1) {
LAB_c051a2ea:
      uVar6 = 0xffffffa1;
LAB_c051a280:
      *(uint *)(param_1 + 8) = uVar6;
      bio_endio(param_1);
      return 0;
    }
  }
LAB_c051a198:
  iVar1 = *(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc);
  if (*(int *)(iVar1 + 0x3a8) == 0) {
    create_task_io_context(iVar1,0x2080020,*(undefined4 *)(iVar8 + 0x34c));
  }
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0x4c), iVar1 == 0)) {
    iVar1 = *(int *)(*(int *)(*(int *)(((uint)&uStack_50 & 0xffffe000) + 0xc) + 0x418) + 0x34);
  }
  if (-1 < *(int *)(iVar8 + 0x204) << 0x19) {
    if (iVar1 == -0x3f7b7fe8) {
      piVar2 = *(int **)(iVar8 + 0x2e4);
    }
    else {
      piVar2 = *(int **)(iVar1 + 0x70);
      if ((piVar2 != (int *)0x0) && (*piVar2 == iVar8)) goto LAB_c051a202;
      piVar2 = (int *)blkg_lookup_slowpath(iVar1,iVar8,0);
    }
    if (piVar2 != (int *)0x0) goto LAB_c051a202;
  }
  disableIRQinterrupts();
  piVar2 = (int *)blkg_lookup_create(iVar1,iVar8);
  if (piVar2 < (int *)0xfffff001) {
    enableIRQinterrupts();
    if (piVar2 != (int *)0x0) goto LAB_c051a202;
  }
  else {
    enableIRQinterrupts();
  }
  piVar2 = *(int **)(iVar8 + 0x2e4);
LAB_c051a202:
  uVar6 = *(uint *)(param_1 + 0xc);
  uVar7 = *(uint *)(param_1 + 0x20);
  if (uVar6 >> 0x1d == 0) {
    puVar3 = (uint *)(piVar2 + 0x16);
  }
  else {
    puVar3 = (uint *)(piVar2 + 0x18);
  }
  uVar9 = *puVar3;
  *puVar3 = uVar9 + uVar7;
  puVar3[1] = puVar3[1] + (uint)CARRY4(uVar9,uVar7);
  if ((int)(uVar6 << 0x1c) < 0) {
    puVar3 = (uint *)(piVar2 + 0x1a);
  }
  else {
    puVar3 = (uint *)(piVar2 + 0x1c);
  }
  uVar6 = *puVar3;
  *puVar3 = uVar6 + uVar7;
  puVar3[1] = puVar3[1] + (uint)CARRY4(uVar6,uVar7);
  uVar7 = *(uint *)(param_1 + 0xc);
  if (uVar7 >> 0x1d == 0) {
    puVar3 = (uint *)(piVar2 + 0x26);
  }
  else {
    puVar3 = (uint *)(piVar2 + 0x28);
  }
  uVar6 = *puVar3;
  *puVar3 = uVar6 + 1;
  puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar6);
  if ((int)(uVar7 << 0x1c) < 0) {
    puVar3 = (uint *)(piVar2 + 0x2a);
  }
  else {
    puVar3 = (uint *)(piVar2 + 0x2c);
  }
  uVar7 = *puVar3;
  *puVar3 = uVar7 + 1;
  puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar7);
  return 1;
}
