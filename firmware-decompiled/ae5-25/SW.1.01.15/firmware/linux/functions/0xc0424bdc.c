// 功能：功能未能确认；可见对 recalc_sigpending_tsk、freezing_slow_path 的调用。
// 名称：recalc_sigpending
// 地址：0xc0424bdc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void recalc_sigpending(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_88 [128];

  puVar2 = auStack_88 + 0x80;
  iVar1 = recalc_sigpending_tsk(*(undefined4 *)(((uint)puVar2 & 0xffffe000) + 0xc));
  if ((iVar1 == 0) &&
     ((_DAT_c083fdc0 == 0 ||
      (iVar1 = freezing_slow_path(*(undefined4 *)(((uint)puVar2 & 0xffffe000) + 0xc)), iVar1 == 0)))
     ) {
    disableIRQinterrupts();
    *(uint *)((uint)puVar2 & 0xffffe000) = *(uint *)((uint)puVar2 & 0xffffe000) & 0xfffffffe;
  }
  return;
}
