// 功能：功能未能确认；可见对 seq_printf、__local_bh_enable_ip 的调用。
// 名称：cn_proc_show
// 地址：0xc05822e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cn_proc_show(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int aiStack_20 [2];

  iVar1 = DAT_c082149c;
  seq_printf(param_1,"Name            ID\n");
  *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
  for (piVar2 = *(int **)(iVar1 + 0x24); piVar2 != (int *)(iVar1 + 0x24); piVar2 = (int *)*piVar2) {
    aiStack_20[0] = piVar2[0xd];
    seq_printf(param_1,"%-15s %u:%u\n",piVar2 + 4,piVar2[0xc]);
  }
  __local_bh_enable_ip(0xc058233c,0x200);
  return 0;
}
