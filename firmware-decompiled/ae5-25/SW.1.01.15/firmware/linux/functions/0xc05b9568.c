// 功能：功能未能确认；USB 设备的清除路径（usb_hub_clear_tt_buffer），调用 kmem_cache_alloc、dev_err、queue_work_on。
// 名称：usb_hub_clear_tt_buffer
// 地址：0xc05b9568
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
usb_hub_clear_tt_buffer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  piVar5 = *(int **)(param_1 + 0x28);
  uVar6 = *(uint *)(param_1 + 0x30);
  iVar4 = piVar5[8];
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2080020,param_3,0xc0842494,param_4);
  if (piVar1 == (int *)0x0) {
    dev_err(piVar5 + 0x1c,"can\'t save CLEAR_TT_BUFFER state\n");
    return 0xfffffff4;
  }
  if (*(int *)(iVar4 + 4) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = piVar5[9];
  }
  piVar1[2] = iVar3;
  uVar2 = (ushort)((uVar6 & 0x7ffff) >> 0xf);
  *(ushort *)(piVar1 + 3) = uVar2;
  uVar2 = uVar2 | (ushort)(*piVar5 << 4);
  if (uVar6 >> 0x1e != 2) {
    uVar2 = uVar2 | 0x1000;
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  if ((int)(uVar6 << 0x18) < 0) {
    uVar2 = ~((ushort)~(ushort)(((uint)uVar2 << 0x11) >> 0x10) >> 1);
  }
  *(ushort *)(piVar1 + 3) = uVar2;
  piVar1[4] = piVar5[0xd];
  piVar1[5] = iVar3;
  disableIRQinterrupts();
  piVar5 = *(int **)(iVar4 + 0x14);
  *(int **)(iVar4 + 0x14) = piVar1;
  *piVar1 = iVar4 + 0x10;
  piVar1[1] = (int)piVar5;
  *piVar5 = (int)piVar1;
  queue_work_on(1,0,iVar4 + 0x18);
  return 0;
}
