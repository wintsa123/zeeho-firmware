// 功能：格式化 /proc/meminfo：si_meminfo/si_swapinfo 取内存与交换区统计，total_swapcache_pages 与 si_mem_available 计算缓存与可用内存，用 show_val_kb 逐行输出 MemTotal/MemFree/MemAvailable/Buffers/Cached、Active/Inactive 及 anon/file、Unevictable/Mlocked、SwapTotal/SwapFree、Dirty/Writeback、AnonPages/Mapped/Shmem、Slab 与 SReclaimable/SUnreclaim、KernelStack/PageTables、NFS_Unstable/Bounce/WritebackTmp、vm_commit_limit、Committed_AS、VmallocTotal、CmaTotal/CmaFree，最后 arch_report_meminfo 追加平台信息。
// 名称：meminfo_proc_show
// 地址：0xc04c9338
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 meminfo_proc_show(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;

  si_meminfo(auStack_68);
  si_swapinfo(auStack_68);
  iVar6 = _DAT_c08423e4;
  uVar1 = _DAT_c08423a8;
  iVar7 = total_swapcache_pages();
  uVar9 = _DAT_c08423c0;
  iVar5 = _DAT_c08423bc;
  iVar4 = _DAT_c08423b8;
  iVar3 = _DAT_c08423b4;
  iVar2 = _DAT_c08423b0;
  uVar10 = (iVar6 - iStack_4c) - iVar7;
  uVar8 = si_mem_available();
  show_val_kb(param_1,"MemTotal:       ",uStack_58);
  show_val_kb(param_1,"MemFree:        ",uStack_54);
  show_val_kb(param_1,"MemAvailable:   ",uVar8);
  show_val_kb(param_1,"Buffers:        ",iStack_4c);
  show_val_kb(param_1,"Cached:         ",uVar10 & ~((int)uVar10 >> 0x1f));
  uVar8 = total_swapcache_pages();
  show_val_kb(param_1,"SwapCached:     ",uVar8);
  show_val_kb(param_1,"Active:         ",iVar3 + iVar5);
  show_val_kb(param_1,"Inactive:       ",iVar2 + iVar4);
  show_val_kb(param_1,"Active(anon):   ",iVar3);
  show_val_kb(param_1,"Inactive(anon): ",iVar2);
  show_val_kb(param_1,"Active(file):   ",iVar5);
  show_val_kb(param_1,"Inactive(file): ",iVar4);
  show_val_kb(param_1,"Unevictable:    ",uVar9);
  show_val_kb(param_1,"Mlocked:        ",_DAT_c0842434);
  show_val_kb(param_1,"SwapTotal:      ",uStack_48);
  show_val_kb(param_1,"SwapFree:       ",uStack_44);
  show_val_kb(param_1,"Dirty:          ",_DAT_c08423e8);
  show_val_kb(param_1,"Writeback:      ",_DAT_c08423ec);
  show_val_kb(param_1,"AnonPages:      ",_DAT_c08423dc);
  show_val_kb(param_1,"Mapped:         ",_DAT_c08423e0);
  show_val_kb(param_1,"Shmem:          ",uStack_50);
  show_val_kb(param_1,"Slab:           ",_DAT_c084243c + _DAT_c0842438);
  show_val_kb(param_1,"SReclaimable:   ",_DAT_c0842438);
  show_val_kb(param_1,"SUnreclaim:     ",_DAT_c084243c);
  seq_printf(param_1,"KernelStack:    %8lu kB\n",_DAT_c0842444);
  show_val_kb(param_1,"PageTables:     ",_DAT_c0842440);
  show_val_kb(param_1,"NFS_Unstable:   ",_DAT_c0842404);
  show_val_kb(param_1,"Bounce:         ",_DAT_c084244c);
  show_val_kb(param_1,"WritebackTmp:   ",_DAT_c08423f0);
  uVar9 = vm_commit_limit();
  show_val_kb(param_1,"CommitLimit:    ",uVar9);
  show_val_kb(param_1,"Committed_AS:   ",uVar1);
  seq_printf(param_1,"VmallocTotal:   %8lu kB\n",~(_DAT_c0842508 + 0x800000U) >> 10 & 0x3fe000);
  show_val_kb(param_1,"VmallocUsed:    ",0);
  show_val_kb(param_1,"VmallocChunk:   ",0);
  show_val_kb(param_1,"CmaTotal:       ",DAT_c08008f4);
  show_val_kb(param_1,"CmaFree:        ",_DAT_c0842454);
  arch_report_meminfo(param_1);
  return 0;
}
