// 功能：软中断主处理：清 pending 掩码、按位调用软中断处理函数、rcu_bh_qs，最多循环 10 次或处理超时，最后恢复 preempt_count。
// 名称：__do_softirq
// 地址：0xc042129c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042137c) */
/* WARNING: Removing unreachable block (ram,0xc04213ba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __do_softirq(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  int iStack_48;
  int iStack_44;
  uint *puStack_3c;
  int iStack_38;
  int iStack_34;
  int *piStack_30;
  uint uStack_2c;

  piVar6 = (int *)((uint)&iStack_48 & 0xffffe000);
  puStack_3c = (uint *)&DAT_c0838000;
  piStack_30 = &DAT_c0815480;
  uStack_2c = *(uint *)(piVar6[3] + 0xc);
  iStack_34 = -29999;
  *(uint *)(piVar6[3] + 0xc) = uStack_2c & 0xfffff7ff;
  uVar4 = _DAT_c0838000;
  piVar6[1] = piVar6[1] + 0x100;
  iStack_38 = 10;
  do {
    *puStack_3c = 0;
    enableIRQinterrupts();
    puVar8 = &DAT_c0838040;
    while( true ) {
      uVar2 = 0x20 - LZCOUNT(-uVar4 & uVar4);
      iVar3 = 0x4000001f - LZCOUNT(-uVar4 & uVar4);
      uVar4 = uVar4 >> (uVar2 & 0xff);
      if (uVar2 == 0) break;
      puVar5 = puVar8 + iVar3 * 4;
      iVar7 = piVar6[1];
      pcVar1 = *(code **)(puVar8 + iVar3 * 4);
      *(int *)(puVar5 + -0x2e2c4) = *(int *)(puVar5 + -0x2e2c4) + 1;
      (*pcVar1)(puVar5);
      if (piVar6[1] != iVar7) {
        iStack_44 = piVar6[1];
        iStack_48 = iVar7;
        printk(&DAT_c074d144,(int)(puVar5 + 0x3f7c7fc0) >> 2,
               (&DAT_c06cff3c)[(int)(puVar5 + 0x3f7c7fc0) >> 2],*(undefined4 *)(puVar8 + iVar3 * 4))
        ;
        piVar6[1] = iVar7;
      }
      puVar8 = puVar5 + 4;
    }
    rcu_bh_qs();
    disableIRQinterrupts();
    uVar4 = *puStack_3c;
  } while ((((uVar4 != 0) && (*piStack_30 - iStack_34 < 0)) && (-1 < *piVar6 << 0x1e)) &&
          (iStack_38 = iStack_38 + -1, iStack_38 != 0));
  __local_bh_enable(0x100);
  if (((*(uint *)(((uint)&iStack_48 & 0xffffe000) + 4) & 0x1fff00) != 0) && (DAT_c08346d0 == '\0'))
  {
    DAT_c08346d0 = '\x01';
    warn_slowpath_null("kernel/softirq.c",0x13b);
  }
  iVar3 = *(int *)(((uint)&iStack_48 & 0xffffe000) + 0xc);
  *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xfffff7ff | uStack_2c & 0x800;
  return;
}
