// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00083b60、FUN_00084c10、FUN_00083bd0、FUN_00083b18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083c18
// 地址：0x83c18
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00083c18(void *param_1,void *param_2,void *param_3,void *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  double *pdVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double local_2738 [7];
  undefined1 auStack_2700 [56];
  undefined1 auStack_26c8 [56];
  undefined1 auStack_2690 [56];
  undefined8 local_2658 [6];
  undefined4 local_2628;
  undefined4 local_2624;
  double local_2620 [240];
  undefined4 auStack_1ea0 [12];
  undefined1 auStack_1e70 [1872];
  undefined4 auStack_1720 [12];
  undefined4 auStack_16f0 [12];
  undefined1 auStack_16c0 [1872];
  undefined4 auStack_f70 [12];
  undefined1 auStack_f40 [480];
  double local_d60 [180];
  double adStack_7c0 [240];
  int local_3c;

  local_3c = __stack_chk_guard;
  pdVar5 = (double *)((int)param_4 + 0x810);
  memcpy(auStack_f40,param_4,0x780);
  memcpy(adStack_7c0,param_1,0x780);
  memcpy(param_4,adStack_7c0,0x780);
  puVar1 = auStack_16f0;
  puVar2 = auStack_1ea0;
  puVar3 = local_2658;
  pdVar6 = (double *)((int)param_4 + 0x7e0);
  puVar8 = (undefined4 *)((int)param_4 + 0x7b0);
  do {
    pdVar4 = pdVar6 + 1;
    uVar13 = *(undefined4 *)pdVar6;
    uVar14 = *(undefined4 *)((int)pdVar6 + 4);
    uVar9 = *puVar8;
    uVar11 = puVar8[1];
    *(undefined4 *)puVar3 = 0;
    *(undefined4 *)((int)puVar3 + 4) = 0;
    *puVar2 = uVar13;
    puVar2[1] = uVar14;
    *puVar1 = uVar9;
    puVar1[1] = uVar11;
    puVar1 = puVar1 + 2;
    puVar2 = puVar2 + 2;
    puVar3 = puVar3 + 1;
    pdVar6 = pdVar4;
    puVar8 = puVar8 + 2;
  } while (pdVar4 != pdVar5);
  iVar15 = 0;
  local_2658[0] = 0x3ff0000000000000;
  local_2628 = 0;
  local_2624 = 0;
  pdVar6 = adStack_7c0;
  do {
    iVar12 = iVar15 + 0x30;
    pdVar10 = pdVar6 + -0xb4;
    pdVar4 = local_2620;
    pdVar7 = pdVar5;
    do {
      dVar16 = *pdVar10;
      pdVar10 = pdVar10 + 1;
      dVar17 = *pdVar7;
      pdVar7 = pdVar7 + 1;
      *pdVar4 = dVar17 * dVar16;
      pdVar4 = pdVar4 + 1;
    } while (pdVar10 != pdVar6 + 0x3c);
    iVar15 = iVar15 + 0x1e0;
    FUN_00083b60(local_2738,local_2620,0xf0,6);
    local_2738[0] = local_2738[0] * 1.01 + 1.0;
    FUN_00084c10(auStack_26c8,auStack_2700,local_2738);
    FUN_00083bd0(0xcccccccd,auStack_2690,auStack_26c8,7);
    FUN_00083b18(pdVar6,auStack_26c8,auStack_2690,0x3c,6,(int)auStack_16f0 + iVar12);
    FUN_00083b18(pdVar6,auStack_2690,local_2658,0x3c,6,(int)auStack_1ea0 + iVar12);
    pdVar6 = pdVar10;
  } while (iVar15 != 0x780);
  puVar1 = (undefined4 *)((int)param_4 + 0x7b0);
  puVar2 = auStack_f70;
  puVar8 = auStack_1720;
  pdVar6 = (double *)((int)param_4 + 0x7e0);
  do {
    uVar13 = puVar2[1];
    uVar9 = *puVar8;
    uVar11 = puVar8[1];
    *puVar1 = *puVar2;
    puVar1[1] = uVar13;
    pdVar4 = pdVar6 + 1;
    *(undefined4 *)pdVar6 = uVar9;
    *(undefined4 *)((int)pdVar6 + 4) = uVar11;
    puVar1 = puVar1 + 2;
    puVar2 = puVar2 + 2;
    puVar8 = puVar8 + 2;
    pdVar6 = pdVar4;
  } while (pdVar4 != pdVar5);
  memcpy(param_2,auStack_16c0,0x780);
  memcpy(param_3,auStack_1e70,0x780);
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
