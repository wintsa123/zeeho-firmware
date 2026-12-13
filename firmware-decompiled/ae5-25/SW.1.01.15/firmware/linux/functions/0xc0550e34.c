// 功能：功能未能确认；可见对 DataSynchronizationBarrier、printk 的调用。
// 名称：sp_clk_set_ca7
// 地址：0xc0550e34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_clk_set_ca7(uint param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;

  _DAT_f0800200 = 0x80008;
  DataSynchronizationBarrier(0xf);
  if (param_1 < 0x116f3220) {
    if (_DAT_c084819c == 0) {
      return;
    }
    printk("ca7 on sysclk\n");
    return;
  }
  iVar3 = 0xd;
  uVar1 = 675000000;
  puVar2 = &UNK_c06ec6a8;
  while (param_1 < uVar1) {
    bVar4 = iVar3 == 0;
    iVar3 = iVar3 + -1;
    if (bVar4) goto LAB_c0550e72;
    uVar1 = *(uint *)(puVar2 + 0x90);
    puVar2 = puVar2 + -0xc;
  }
  iVar3 = iVar3 * 0xc;
  _DAT_f0800220 = *(uint *)(&UNK_c06ec6ac + iVar3) | 0x89f90000;
  _DAT_f0800224 = *(uint *)(&UNK_c06ec6b0 + iVar3) | 0x320000;
  _DAT_f0800200 = (uint)((byte)(&UNK_c06ec6b3)[iVar3] >> 7) << 2 | 0x40000;
LAB_c0550e72:
  usleep_range(100,0x6e);
  _DAT_f0800200 = 0x80000;
  return;
}
