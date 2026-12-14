// 功能：输出指定 CPU 的定时器调试信息：读取 tick_sched、tick 设备与 hrtimer 基础队列，遍历 timerqueue 并打印各定时器回调名称和到期信息。
// 名称：print_cpu
// 地址：0xc044c8ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_cpu(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  byte in_Q;
  uint in_cpsr;
  uint uVar19;
  undefined8 uVar20;
  int iStack_64;

  SEQ_printf(param_1,"cpu: %d\n",param_2);
  puVar8 = &DAT_c0816640;
  iStack_64 = 0;
  do {
    uVar14 = 0;
    SEQ_printf(param_1," clock %d:\n",iStack_64);
    SEQ_printf(param_1,"  .base:       %pK\n",puVar8);
    SEQ_printf(param_1,"  .index:      %d\n",puVar8[1]);
    SEQ_printf(param_1,"  .resolution: %u nsecs\n",DAT_c08008a0);
    SEQ_printf(param_1,"  .get_time:   ");
    print_name_offset(param_1,puVar8[5]);
    SEQ_printf(param_1,"\n");
    SEQ_printf(param_1,"  .offset:     %Lu nsecs\n",puVar8[6],puVar8[7]);
    SEQ_printf(param_1,"active timers:\n");
    uVar3 = puVar8[6];
    uVar2 = puVar8[7];
    uVar4 = param_3 + uVar3;
    uVar19 = (uint)CARRY4(param_3,uVar3);
    cVar17 = CARRY4(param_4,uVar2) || CARRY4(param_4 + uVar2,uVar19);
    cVar18 = SCARRY4(param_4,uVar2) != SCARRY4(param_4 + uVar2,uVar19);
    iVar5 = param_4 + uVar2 + (uint)CARRY4(param_3,uVar3);
    cVar15 = iVar5 < 0;
    cVar16 = iVar5 == 0;
    uVar19 = in_cpsr;
    while( true ) {
      disableIRQinterrupts();
      iVar7 = puVar8[4];
      uVar20 = CONCAT44((uint)(byte)(cVar15 << 4 | cVar16 << 3 | cVar17 << 2 | cVar18 << 1 | in_Q)
                        << 0x1b,iVar7);
      uVar2 = 0;
      if (uVar14 != 0 && iVar7 != 0) {
        uVar2 = 0;
        do {
          uVar20 = timerqueue_iterate_next((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
          iVar7 = (int)uVar20;
          uVar2 = uVar2 + 1;
        } while (iVar7 != 0 && uVar2 < uVar14);
      }
      if (iVar7 == 0) break;
      uVar6 = *(undefined4 *)(iVar7 + 0x20);
      uVar11 = *(uint *)(iVar7 + 0x10);
      iVar9 = *(int *)(iVar7 + 0x14);
      uVar12 = *(uint *)(iVar7 + 0x18);
      iVar13 = *(int *)(iVar7 + 0x1c);
      uVar1 = *(undefined1 *)(iVar7 + 0x28);
      uVar3 = uVar19 & 0xffffff00;
      in_Q = (uVar19 >> 0x1b & 1) != 0;
      SEQ_printf(param_1," #%d: ",uVar2);
      uVar14 = uVar14 + 1;
      print_name_offset(param_1,iVar7);
      SEQ_printf(param_1,", ");
      print_name_offset(param_1,uVar6);
      SEQ_printf(param_1,", S:%02x",uVar1);
      SEQ_printf(param_1,"\n");
      cVar17 = uVar4 <= uVar12;
      cVar18 = SBORROW4(uVar12,uVar4);
      iVar7 = uVar12 - uVar4;
      cVar15 = iVar7 < 0;
      cVar16 = iVar7 == 0;
      SEQ_printf(param_1," # expires at %Lu-%Lu nsecs [in %Ld to %Ld nsecs]\n",uVar12,iVar13,uVar11,
                 iVar9,iVar7,(iVar13 - iVar5) - (uint)!(bool)cVar17,uVar11 - uVar4,
                 (iVar9 - iVar5) - (uint)(uVar11 < uVar4));
      uVar19 = uVar3;
    }
    in_cpsr = uVar19 & 0xffffff00;
    in_Q = (uVar19 >> 0x1b & 1) != 0;
    puVar8 = puVar8 + 8;
    iStack_64 = iStack_64 + 1;
  } while (iStack_64 != 4);
  SEQ_printf(param_1,"  .%-15s: %Lu nsecs\n","expires_next",4,DAT_c0816618,DAT_c081661c);
  SEQ_printf(param_1,"  .%-15s: %Lu\n","hres_active");
  SEQ_printf(param_1,"  .%-15s: %Lu\n","nr_events",DAT_c0816624,DAT_c0816624,0);
  SEQ_printf(param_1,"  .%-15s: %Lu\n","nr_retries",DAT_c0816628,DAT_c0816628,0);
  SEQ_printf(param_1,"  .%-15s: %Lu\n","nr_hangs",DAT_c081662c,DAT_c081662c,0);
  SEQ_printf(param_1,"  .%-15s: %Lu\n","max_hang_time",DAT_c0816630,DAT_c0816630,0);
  iVar5 = tick_get_tick_sched(param_2);
  SEQ_printf(param_1,"  .%-15s: %Lu\n","nohz_mode",*(undefined4 *)(iVar5 + 0x34),
             *(undefined4 *)(iVar5 + 0x34),0);
  SEQ_printf(param_1,"  .%-15s: %Lu nsecs\n","last_tick");
  SEQ_printf(param_1,"  .%-15s: %Lu\n","tick_stopped");
  SEQ_printf(param_1,"  .%-15s: %Lu\n","idle_jiffies",*(undefined4 *)(iVar5 + 0x48),
             *(undefined4 *)(iVar5 + 0x48),0);
  SEQ_printf(param_1,"  .%-15s: %Lu\n","idle_calls",*(undefined4 *)(iVar5 + 0x4c),
             *(undefined4 *)(iVar5 + 0x4c),0);
  SEQ_printf(param_1,"  .%-15s: %Lu\n","idle_sleeps",*(undefined4 *)(iVar5 + 0x50),
             *(undefined4 *)(iVar5 + 0x50),0);
  SEQ_printf(param_1,"  .%-15s: %Lu nsecs\n","idle_entrytime");
  SEQ_printf(param_1,"  .%-15s: %Lu nsecs\n","idle_waketime");
  SEQ_printf(param_1,"  .%-15s: %Lu nsecs\n","idle_exittime");
  SEQ_printf(param_1,"  .%-15s: %Lu nsecs\n","idle_sleeptime");
  SEQ_printf(param_1,"  .%-15s: %Lu nsecs\n","iowait_sleeptime");
  SEQ_printf(param_1,"  .%-15s: %Lu\n","last_jiffies",*(undefined4 *)(iVar5 + 0x88),
             *(undefined4 *)(iVar5 + 0x88),0);
  SEQ_printf(param_1,"  .%-15s: %Lu\n","next_timer");
  uVar6 = *(undefined4 *)(iVar5 + 0x98);
  uVar10 = *(undefined4 *)(iVar5 + 0x9c);
  SEQ_printf(param_1,"  .%-15s: %Lu nsecs\n","idle_expires");
  SEQ_printf(param_1,"jiffies: %Lu\n",0xffff8ad0,0,uVar6,uVar10);
  SEQ_printf(param_1,"\n");
  return;
}
