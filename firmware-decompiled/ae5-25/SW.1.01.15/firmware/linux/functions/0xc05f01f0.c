// 功能：关闭 watchdog 字符设备：关中断清除打开标志、停止看门狗或按 nowayout 发送 ping，取消延迟工作、释放模块引用并唤醒等待者。
// 名称：watchdog_release
// 地址：0xc05f01f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 watchdog_release(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1_00;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar15;

  piVar8 = *(int **)(param_2 + 0x78);
  piVar10 = piVar8 + 0x11;
  mutex_lock(piVar10);
  puVar9 = (undefined4 *)piVar8[0x10];
  cVar12 = '\0';
  if (puVar9 == (undefined4 *)0x0) goto LAB_c05f028c;
  cVar11 = (puVar9[0x15] & 2) != 0;
  iVar6 = puVar9[0x15] << 0x1f;
  cVar14 = iVar6 == 0;
  cVar13 = '\0';
  if (iVar6 < 0) {
    bVar1 = cVar14 << 3 | 0x10U | cVar11 << 2 | in_Q;
    disableIRQinterrupts();
    uVar7 = piVar8[0x22];
    uVar3 = uVar7 & 0xfffffffd;
    piVar8[0x22] = uVar3;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    cVar12 = (in_cpsr >> 0x1c & 1) != 0;
    if ((int)(uVar7 << 0x1e) < 0) {
LAB_c05f022c:
      uVar7 = puVar9[0x15];
      cVar11 = (uVar7 & 2) != 0;
      cVar14 = uVar7 << 0x1f == 0;
      cVar13 = '\0';
      if ((int)(uVar7 << 0x1f) < 0) {
        iVar6 = watchdog_stop_part_0(puVar9,uVar3,(uint)bVar1 << 0x1b,uVar7,param_4);
        cVar13 = iVar6 < 0;
        cVar14 = iVar6 == 0;
        cVar11 = true;
        cVar12 = false;
        if ((bool)cVar13) goto LAB_c05f02e8;
      }
    }
    else {
      cVar11 = (*(uint *)puVar9[3] & 0x200) != 0;
      iVar6 = *(uint *)puVar9[3] << 0x17;
      cVar13 = iVar6 < 0;
      cVar14 = iVar6 == 0;
      if (!(bool)cVar13) goto LAB_c05f022c;
LAB_c05f02e8:
      printk(&DAT_c077c1c0,*puVar9);
      watchdog_ping(puVar9);
    }
  }
  iVar6 = puVar9[0x14];
  if (puVar9[0xc] == 0) {
LAB_c05f025c:
    if (puVar9[7] * 1000 != 0) {
      cVar11 = (puVar9[0x15] & 2) != 0;
      iVar5 = puVar9[0x15] << 0x1f;
      cVar13 = iVar5 < 0;
      cVar14 = iVar5 == 0;
      if (!(bool)cVar13) {
        cVar11 = (puVar9[0x15] & 0x10) != 0;
        iVar5 = puVar9[0x15] << 0x1c;
        cVar14 = iVar5 == 0;
        cVar13 = '\0';
        if (iVar5 < 0) goto LAB_c05f02c8;
      }
    }
    cancel_delayed_work(iVar6 + 0x58);
    uVar4 = extraout_r1;
  }
  else {
    if ((uint)puVar9[0xc] < (uint)(puVar9[7] * 1000)) {
      uVar3 = puVar9[0x15] & 1;
    }
    else {
      uVar3 = 0;
    }
    cVar13 = '\0';
    cVar11 = '\x01';
    cVar12 = '\0';
    cVar14 = '\x01';
    if (uVar3 == 0) goto LAB_c05f025c;
LAB_c05f02c8:
    uVar15 = watchdog_next_keepalive(puVar9);
    uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
    iVar5 = (int)uVar15;
    cVar13 = iVar5 < 0;
    cVar14 = iVar5 == 0;
    cVar11 = '\x01';
    cVar12 = '\0';
    if (0 < iVar5) {
      cVar14 = '\0';
      cVar13 = '\0';
      mod_delayed_work_on(1,_DAT_c084adb8,iVar6 + 0x58);
      uVar4 = extraout_r1_00;
    }
  }
  disableIRQinterrupts();
  piVar8[0x22] = piVar8[0x22] & 0xfffffffe;
  if ((int)(puVar9[0x15] << 0x1c) < 0) {
    mutex_unlock(piVar10,uVar4,
                 (uint)(byte)(cVar13 << 4 | cVar14 << 3 | cVar11 << 2 | cVar12 << 1 | in_Q) << 0x1b)
    ;
    return 0;
  }
LAB_c05f028c:
  mutex_unlock(piVar10);
  module_put(piVar8[10]);
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    iVar6 = *piVar8;
    bVar2 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar2);
  *piVar8 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    kfree(piVar8);
    return 0;
  }
  return 0;
}
