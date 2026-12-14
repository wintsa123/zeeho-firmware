// 功能：网络设备看门狗定时器处理：遍历发送队列检查停滞情况，对超时的队列打印 watchdog 告警、递增 tx_timeout 计数并调用 ndo_tx_timeout 回调，随后重新调度队列并重置每个队列的 watchdog 时间戳，最后按 watchdog_timeo 重新 arm 定时器。
// 名称：dev_watchdog
// 地址：0xc063d6fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_watchdog(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined *extraout_r1;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  bool bVar16;
  char cVar17;
  byte bVar18;
  uint in_cpsr;
  undefined8 uVar19;

  if (*(int *)(param_1 + 0x22c) == 0) goto LAB_c063d796;
  iVar5 = 0;
  uVar3 = 0;
  do {
    iVar7 = *(int *)(param_1 + 0x228) + iVar5;
    *(undefined4 *)(iVar7 + 0x38) = 0;
    disableIRQinterrupts();
    *(uint *)(iVar7 + 0x40) = *(uint *)(iVar7 + 0x40) | 4;
    uVar8 = in_cpsr & 0xffffff00;
    bVar18 = (in_cpsr >> 0x1b & 1) != 0;
    *(undefined4 *)(iVar7 + 0x38) = 0xffffffff;
    cVar2 = DAT_c0834816;
    uVar9 = *(uint *)(param_1 + 0x22c);
    uVar3 = uVar3 + 1;
    iVar5 = iVar5 + 0x78;
    in_cpsr = uVar8;
  } while (uVar3 < uVar9);
  if (uVar9 == 0) goto LAB_c063d796;
  iVar7 = *(int *)(param_1 + 0x228);
  uVar3 = 0;
  iVar5 = iVar7;
  do {
    puVar6 = *(undefined **)(iVar5 + 4);
    uVar3 = uVar3 + 1;
    iVar5 = iVar5 + 0x78;
    bVar16 = SBORROW4(-0x3f7d0850,(int)puVar6);
    if (puVar6 != &DAT_c082f7b0) {
      bVar12 = (*(uint *)(param_1 + 0x30) & 4) != 0;
      if (((int)(*(uint *)(param_1 + 0x30) << 0x1e) < 0) &&
         (bVar12 = (*(uint *)(param_1 + 0x30) & 2) != 0,
         (int)(*(uint *)(param_1 + 0x30) << 0x1f) < 0)) {
        bVar12 = (*(uint *)(param_1 + 0x30) & 8) != 0;
        puVar6 = (undefined *)(*(uint *)(param_1 + 0x30) << 0x1d);
        if (-1 < (int)puVar6) {
          iVar5 = *(int *)(param_1 + 0x27c);
          uVar3 = 0;
          goto LAB_c063d7ca;
        }
      }
      break;
    }
    bVar12 = uVar9 <= uVar3;
    bVar16 = SBORROW4(uVar3,uVar9);
  } while (uVar3 != uVar9);
  goto LAB_c063d768;
  while( true ) {
    uVar3 = uVar3 + 1;
    iVar7 = iVar7 + 0x78;
    cVar15 = uVar9 <= uVar3;
    cVar17 = SBORROW4(uVar3,uVar9);
    cVar13 = (int)(uVar3 - uVar9) < 0;
    cVar14 = '\x01';
    if (uVar3 == uVar9) break;
LAB_c063d7ca:
    if (((*(uint *)(iVar7 + 0x40) & 3) != 0) && (iVar5 + 30000 + *(int *)(iVar7 + 0x3c) < 0)) {
      uVar9 = *(uint *)(iVar7 + 0x34);
      cVar15 = 0xfffffffe < uVar9;
      cVar17 = SCARRY4(uVar9,1);
      iVar5 = uVar9 + 1;
      cVar13 = iVar5 < 0;
      cVar14 = iVar5 == 0;
      *(int *)(iVar7 + 0x34) = iVar5;
      if (cVar2 == '\0') {
        cVar14 = '\0';
        cVar13 = '\0';
        DAT_c0834816 = '\x01';
        uVar4 = netdev_drivername(param_1);
        warn_slowpath_fmt("net/sched/sch_generic.c",0x13b,&DAT_c0785650,param_1,uVar4,uVar3);
      }
      (**(code **)(*(int *)(param_1 + 0x130) + 0x3c))(param_1);
      iVar5 = *(int *)(param_1 + 0x27c);
      break;
    }
  }
  uVar4 = round_jiffies(iVar5 + -30000);
  uVar19 = mod_timer(param_1 + 0x284,uVar4);
  puVar6 = (undefined *)((ulonglong)uVar19 >> 0x20);
  uVar3 = uVar8;
  if ((int)uVar19 == 0) {
    puVar6 = (undefined *)
             ((uint)(byte)(cVar13 << 4 | cVar14 << 3 | cVar15 << 2 | cVar17 << 1 | bVar18) << 0x1b);
    disableIRQinterrupts();
    **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + 1;
    uVar3 = uVar8 & 0xffffff00;
    bVar18 = (uVar8 >> 0x1b & 1) != 0;
  }
  bVar12 = true;
  bVar16 = false;
  if (*(int *)(param_1 + 0x22c) == 0) goto LAB_c063d796;
  iVar7 = *(int *)(param_1 + 0x228);
  uVar8 = uVar3;
LAB_c063d768:
  iVar5 = 0;
  bVar11 = true;
  bVar10 = false;
  uVar3 = 0;
  while( true ) {
    iVar7 = iVar7 + iVar5;
    bVar1 = bVar10 << 4 | bVar11 << 3 | bVar12 << 2 | bVar16 << 1 | bVar18;
    disableIRQinterrupts();
    *(uint *)(iVar7 + 0x40) = *(uint *)(iVar7 + 0x40) & 0xfffffffb;
    uVar9 = uVar8 & 0xffffff00;
    bVar18 = (uVar8 >> 0x1b & 1) != 0;
    netif_schedule_queue(iVar7,puVar6,(uint)bVar1 << 0x1b);
    uVar8 = *(uint *)(param_1 + 0x22c);
    uVar3 = uVar3 + 1;
    iVar5 = iVar5 + 0x78;
    bVar16 = SBORROW4(uVar3,uVar8);
    bVar10 = (int)(uVar3 - uVar8) < 0;
    bVar11 = uVar3 == uVar8;
    if (uVar8 <= uVar3) break;
    iVar7 = *(int *)(param_1 + 0x228);
    bVar12 = false;
    puVar6 = extraout_r1;
    uVar8 = uVar9;
  }
LAB_c063d796:
  disableIRQinterrupts();
  **(int **)(param_1 + 0x29c) = **(int **)(param_1 + 0x29c) + -1;
  return;
}
