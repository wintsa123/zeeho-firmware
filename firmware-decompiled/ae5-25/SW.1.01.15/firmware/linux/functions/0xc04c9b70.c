// 功能：读取 /proc/uptime：ktime_get_with_offset(1) 取当前时间并经 ns_to_timespec 转换为秒与纳秒，同时把空闲时间计数（DAT_c0809d50/54）换算为秒与百分秒，按 "%lu.%02lu %lu.%02lu\n" 输出系统运行秒数和空闲秒数。
// 名称：uptime_proc_show
// 地址：0xc04c9b70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uptime_proc_show(undefined4 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;

  uVar5 = DAT_c0809d54;
  uVar3 = DAT_c0809d50;
  ktime_get_with_offset(&uStack_30,1);
  ns_to_timespec(&uStack_28,extraout_r1,uStack_30,uStack_2c);
  uVar4 = (uint)((ulonglong)uVar3 * 0x36b4a597 >> 0x20);
  bVar7 = 0xc94b5a68 < (uint)((ulonglong)uVar3 * 0x36b4a597);
  uVar1 = (ulonglong)uVar3 * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar4 || CARRY4(uVar4 + 0x89705f41,(uint)bVar7),
                   uVar4 + 0x89705f41 + (uint)bVar7);
  uVar4 = (uint)(uVar1 >> 0x20);
  uVar6 = (uint)((ulonglong)uVar5 * 0x36b4a597 + (uVar1 & 0xffffffff) >> 0x20);
  lVar2 = (ulonglong)uVar5 * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar6,uVar4),uVar6 + uVar4);
  uVar5 = (uint)lVar2 >> 0x1d | (int)((ulonglong)lVar2 >> 0x20) << 3;
  seq_printf(param_1,"%lu.%02lu %lu.%02lu\n",uStack_28,iStack_24 / 10000000,uVar5,
             (int)(uVar3 + uVar5 * -1000000000) / 10000000);
  return 0;
}
