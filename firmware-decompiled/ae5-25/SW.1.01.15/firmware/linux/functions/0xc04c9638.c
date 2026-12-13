// 功能：显示 stat。
// 名称：show_stat
// 地址：0xc04c9638
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 show_stat(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  longlong lVar26;
  undefined8 uVar27;
  int iStack_80;
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_50 [10];
  int iStack_28;

  mmioset(aiStack_50,0,0x28);
  getboottime64(&uStack_60);
  uVar3 = DAT_c0809d3c;
  uVar2 = DAT_c0809d38;
  uVar1 = DAT_c0809d34;
  uVar14 = DAT_c0809d30;
  uVar13 = DAT_c0809d2c;
  uVar12 = DAT_c0809d28;
  lVar26 = get_cpu_idle_time_us(0);
  iVar18 = (int)((ulonglong)lVar26 >> 0x20);
  uVar24 = (uint)lVar26;
  if (lVar26 == -1) {
    iVar21 = DAT_c0809d50;
    uVar24 = DAT_c0809d54;
  }
  else {
    iVar21 = uVar24 * 1000;
    uVar24 = ((iVar18 << 5 | uVar24 >> 0x1b) * 4 + iVar18 * -3 + (uint)(uVar24 * 0x20 < uVar24) * -4
              + (uint)CARRY4(uVar24 * 0x1f,uVar24 * 0x1f) * 2 +
              (uint)CARRY4(uVar24 * 0x3e,uVar24 * 0x3e) + (uint)CARRY4(uVar24 * 0x7c,uVar24)) * 8 |
             uVar24 * 0x7d >> 0x1d;
  }
  lVar26 = get_cpu_iowait_time_us(0);
  uVar10 = DAT_c0809d78;
  uVar9 = DAT_c0809d74;
  uVar8 = DAT_c0809d70;
  uVar7 = DAT_c0809d6c;
  uVar6 = DAT_c0809d68;
  uVar5 = DAT_c0809d64;
  uVar4 = DAT_c0809d60;
  iVar18 = (int)((ulonglong)lVar26 >> 0x20);
  uVar23 = (uint)lVar26;
  if (lVar26 == -1) {
    iVar22 = DAT_c0809d58;
    uVar23 = DAT_c0809d5c;
  }
  else {
    iVar22 = uVar23 * 1000;
    uVar23 = ((iVar18 << 5 | uVar23 >> 0x1b) * 4 + iVar18 * -3 + (uint)(uVar23 * 0x20 < uVar23) * -4
              + (uint)CARRY4(uVar23 * 0x1f,uVar23 * 0x1f) * 2 +
              (uint)CARRY4(uVar23 * 0x3e,uVar23 * 0x3e) + (uint)CARRY4(uVar23 * 0x7c,uVar23)) * 8 |
             uVar23 * 0x7d >> 0x1d;
  }
  puVar11 = &DAT_c0809d78;
  uVar19 = 0;
  iVar18 = 0;
  iVar20 = 0;
  piVar16 = aiStack_50;
  while( true ) {
    puVar11 = puVar11 + 1;
    uVar15 = *puVar11;
    bVar25 = CARRY4(uVar19,uVar15);
    uVar19 = uVar19 + uVar15;
    iVar20 = iVar20 + (uint)bVar25;
    piVar17 = piVar16 + 1;
    *piVar16 = iVar18 + uVar15;
    if (&iStack_28 == piVar17) break;
    iVar18 = *piVar17;
    piVar16 = piVar17;
  }
  uVar27 = nsec_to_clock_t(uVar12,uVar13);
  seq_put_decimal_ull(param_1,"cpu  ",(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar14,uVar1);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar2,uVar3);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(iVar21,uVar24);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(iVar22,uVar23);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(0,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(0,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar4,uVar5);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar6,uVar7);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar8,uVar9);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  seq_putc(param_1,10);
  uVar3 = DAT_c0809d3c;
  uVar2 = DAT_c0809d38;
  uVar1 = DAT_c0809d34;
  uVar14 = DAT_c0809d30;
  uVar13 = DAT_c0809d2c;
  uVar12 = DAT_c0809d28;
  lVar26 = get_cpu_idle_time_us(0);
  iVar18 = (int)((ulonglong)lVar26 >> 0x20);
  uVar24 = (uint)lVar26;
  if (lVar26 == -1) {
    iStack_68 = DAT_c0809d50;
    uStack_64 = DAT_c0809d54;
  }
  else {
    iStack_68 = uVar24 * 1000;
    uStack_64 = (((((iVar18 << 5 | uVar24 >> 0x1b) - iVar18) - (uint)(uVar24 * 0x20 < uVar24)) * 2 +
                 (uint)CARRY4(uVar24 * 0x1f,uVar24 * 0x1f)) * 2 +
                 (uint)CARRY4(uVar24 * 0x3e,uVar24 * 0x3e) +
                iVar18 + (uint)CARRY4(uVar24 * 0x7c,uVar24)) * 8 | uVar24 * 0x7d >> 0x1d;
  }
  lVar26 = get_cpu_iowait_time_us(0);
  uVar9 = DAT_c0809d74;
  uVar8 = DAT_c0809d70;
  uVar7 = DAT_c0809d6c;
  uVar6 = DAT_c0809d68;
  uVar5 = DAT_c0809d64;
  uVar4 = DAT_c0809d60;
  iVar18 = (int)((ulonglong)lVar26 >> 0x20);
  uVar24 = (uint)lVar26;
  if (lVar26 == -1) {
    iStack_80 = DAT_c0809d58;
    uVar24 = DAT_c0809d5c;
  }
  else {
    iStack_80 = uVar24 * 1000;
    uVar24 = ((iVar18 << 5 | uVar24 >> 0x1b) * 4 + iVar18 * -3 + (uint)(uVar24 * 0x20 < uVar24) * -4
              + (uint)CARRY4(uVar24 * 0x1f,uVar24 * 0x1f) * 2 +
              (uint)CARRY4(uVar24 * 0x3e,uVar24 * 0x3e) + (uint)CARRY4(uVar24 * 0x7c,uVar24)) * 8 |
             uVar24 * 0x7d >> 0x1d;
  }
  seq_printf(param_1,"cpu%d",0);
  uVar27 = nsec_to_clock_t(uVar12,uVar13);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar14,uVar1);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar2,uVar3);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(iStack_68,uStack_64);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(iStack_80,uVar24);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(0,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(0,0);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar4,uVar5);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar6,uVar7);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  uVar27 = nsec_to_clock_t(uVar8,uVar9);
  seq_put_decimal_ull(param_1,&DAT_c076b2f8,(int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
  seq_putc(param_1,10);
  seq_put_decimal_ull(param_1,"intr ",uVar10,0);
  iVar18 = 0;
  do {
    iVar21 = iVar18 + 1;
    uVar12 = kstat_irqs_usr(iVar18);
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,uVar12,0);
    iVar18 = iVar21;
  } while (iVar21 < 0x100);
  uVar27 = nr_context_switches();
  uVar12 = _DAT_c0837b9c;
  uVar13 = nr_running();
  uVar14 = nr_iowait();
  seq_printf(param_1,
             "\nctxt %llu\nbtime %llu\nprocesses %lu\nprocs_running %lu\nprocs_blocked %lu\n",
             (int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uStack_60,uStack_5c,uVar12,uVar13,uVar14);
  seq_put_decimal_ull(param_1,&DAT_c0757ca8,uVar19,iVar20);
  piVar16 = aiStack_50;
  do {
    piVar17 = piVar16 + 1;
    seq_put_decimal_ull(param_1,&DAT_c076b2f8,*piVar16,0);
    piVar16 = piVar17;
  } while (&iStack_28 != piVar17);
  seq_putc(param_1,10);
  return 0;
}
