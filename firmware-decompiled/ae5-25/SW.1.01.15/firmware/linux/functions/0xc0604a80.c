// 功能：CPU 上线时初始化架构定时器：设置 timer base 的时钟事件与中断号，按定时器类型选择虚拟/物理回调并注册 clockevents 与 per-cpu IRQ。
// 名称：arch_timer_starting_cpu
// 地址：0xc0604a80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0604b32) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 arch_timer_starting_cpu(void)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_cr1;
  undefined4 in_cr14;

  cVar3 = DAT_c084b06c;
  iVar2 = _DAT_c084b058;
  *(undefined4 *)(_DAT_c084b058 + 0x34) = 2;
  if (cVar3 != '\0') {
    *(undefined4 *)(iVar2 + 0x34) = 10;
  }
  uVar5 = DAT_c082cde8;
  *(char **)(iVar2 + 100) = "arch_sys_timer";
  uVar4 = *(undefined4 *)(&DAT_c084b05c + uVar5 * 4);
  *(undefined4 **)(iVar2 + 0x74) = &DAT_c06cfebc;
  *(undefined4 *)(iVar2 + 0x68) = 0x1c2;
  *(undefined4 *)(iVar2 + 0x6c) = uVar4;
  if (uVar5 == 2) {
    pcVar1 = arch_timer_shutdown_virt;
    *(undefined4 *)(iVar2 + 0x44) = 0xc0604931;
    *(undefined4 *)(iVar2 + 0x48) = 0xc0604931;
    *(undefined4 *)(iVar2 + 4) = 0xc0604979;
  }
  else {
    if ((2 < uVar5) && (uVar5 != 3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0604b3a);
      (*pcVar1)();
    }
    pcVar1 = arch_timer_shutdown_phys;
    *(undefined4 *)(iVar2 + 0x44) = 0xc0604945;
    *(undefined4 *)(iVar2 + 0x48) = 0xc0604945;
    *(undefined4 *)(iVar2 + 4) = 0xc0604999;
  }
  (*(pcVar1 + 1))(iVar2);
  clockevents_config_and_register(iVar2,_DAT_c084b070,0xf,0x7fffffff);
  uVar4 = check_ppi_trigger(*(undefined4 *)(&DAT_c084b05c + DAT_c082cde8 * 4));
  enable_percpu_irq(*(undefined4 *)(&DAT_c084b05c + DAT_c082cde8 * 4),uVar4);
  if ((DAT_c082cde8 == 0) && (_DAT_c084b060 != 0)) {
    uVar4 = check_ppi_trigger();
    enable_percpu_irq(_DAT_c084b060,uVar4);
  }
  uVar5 = coprocessor_movefromRt(0xf,0,0,in_cr14,in_cr1);
  coprocessor_moveto(0xf,0,0,uVar5 & 0xfffffcfa | 2,in_cr14,in_cr1);
  iVar2 = -LZCOUNT(_DAT_c084b070 / 10000);
  iVar6 = iVar2 + 0x20;
  if ((1 < iVar6) && (-1 < ((int)(_DAT_c084b070 / 10000) >> (iVar2 + 0x1eU & 0xff)) << 0x1f)) {
    iVar6 = iVar2 + 0x1f;
  }
  uVar5 = coprocessor_movefromRt(0xf,0,0,in_cr14,in_cr1);
  if (0xe < iVar6) {
    iVar6 = 0xf;
  }
  coprocessor_moveto(0xf,0,0,uVar5 & 0xffffff0f | iVar6 << 4 | 4,in_cr14,in_cr1);
  DAT_c080080c = DAT_c080080c | 0x200000;
  return 0;
}
