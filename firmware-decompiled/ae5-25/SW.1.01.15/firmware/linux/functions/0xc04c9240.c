// 功能：功能未能确认；可见对 get_avenrun、nr_running 的调用。
// 名称：loadavg_proc_show
// 地址：0xc04c9240
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 loadavg_proc_show(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  get_avenrun(&uStack_34,10,0);
  uVar2 = nr_running();
  uVar1 = _DAT_c0837b94;
  iVar3 = task_active_pid_ns(*(undefined4 *)(((uint)&uStack_58 & 0xffffe000) + 0xc));
  uStack_4c = (uStack_2c & 0x7ff) * 100 >> 0xb;
  uStack_54 = (uStack_30 & 0x7ff) * 100 >> 0xb;
  uStack_40 = *(undefined4 *)(iVar3 + 0x14);
  uStack_44 = uVar1;
  uStack_58 = uStack_30 >> 0xb;
  uStack_50 = uStack_2c >> 0xb;
  uStack_48 = uVar2;
  seq_printf(param_1,"%lu.%02lu %lu.%02lu %lu.%02lu %ld/%d %d\n",uStack_34 >> 0xb,
             (uStack_34 & 0x7ff) * 100 >> 0xb);
  return 0;
}
