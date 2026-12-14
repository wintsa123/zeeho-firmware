// 功能：mempool 反向分配：先加锁从池中按 LIFO 取空闲元素，取不到再调用 alloc 回调并进入等待重试，减少对底层分配器的调用。
// 名称：mempool_alloc_reverse
// 地址：0xc04641f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mempool_alloc_reverse(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint uVar3;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ****ppppuStack_28;
  undefined4 ****ppppuStack_24;

  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar3 = param_2 & 0xffbfffbf | 0x11200;
    unaff_r7 = (uint)auStack_40 & 0xffffe000;
    unaff_r8 = param_2 & 0x400000;
    unaff_r6 = param_2 | 0x11200;
    goto LAB_c0464234;
  }
LAB_c0464202:
  iVar2 = iVar2 + -1;
  *(int *)(param_1 + 4) = iVar2;
  if (iVar2 < 0) {
    uVar1 = remove_element_part_0(*(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 4));
    while (unaff_r8 != 0) {
      uStack_30 = *(undefined4 *)(unaff_r7 + 0xc);
      uStack_2c = 0xc043a2f9;
      ppppuStack_28 = &ppppuStack_28;
      uStack_34 = uVar1;
      ppppuStack_24 = ppppuStack_28;
      prepare_to_wait(param_1 + 0x18,&uStack_34,2);
      io_schedule_timeout(500);
      finish_wait(param_1 + 0x18,&uStack_34);
      do {
        disableIRQinterrupts();
        iVar2 = *(int *)(param_1 + 4);
        if (iVar2 != 0) goto LAB_c0464202;
        uVar3 = unaff_r6;
LAB_c0464234:
        iVar2 = (**(code **)(param_1 + 0x10))(uVar3,*(undefined4 *)(param_1 + 0xc));
        if (iVar2 != 0) {
          return;
        }
        uVar1 = 0;
        uStack_3c = 0;
      } while (uVar3 != unaff_r6);
    }
  }
  return;
}
