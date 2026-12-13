// 功能：功能未能确认；可见对 disableIRQinterrupts、__alloc_skb 的调用。
// 名称：__netlink_deliver_tap
// 地址：0xc06468ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __netlink_deliver_tap(int param_1)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x10);
  switch(*(undefined1 *)(iVar6 + 0xe1)) {
  case 0:
  case 2:
  case 4:
  case 5:
  case 6:
  case 10:
  case 0xc:
  case 0x10:
    puVar4 = DAT_c0801964;
    if ((undefined4 **)DAT_c0801964 != &DAT_c0801964) {
      while( true ) {
        iVar5 = puVar4[-2];
        disableIRQinterrupts();
        **(int **)(iVar5 + 0x29c) = **(int **)(iVar5 + 0x29c) + 1;
        uVar7 = *(uint *)(param_1 + 0xa4);
        if (0xff7fffff < uVar7 || uVar7 < (_DAT_c0842508 + 0x800000U & 0xff800000)) break;
        __n = *(int *)(param_1 + 0xa0) - uVar7;
        iVar1 = __alloc_skb(__n,0x2080020,0,0xffffffff);
        if (iVar1 == 0) goto LAB_c0646a36;
        *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
        uVar2 = *(undefined4 *)(param_1 + 0x1c);
        uVar3 = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(iVar1 + 0x1c) = uVar2;
        *(undefined4 *)(iVar1 + 0x20) = uVar3;
        __dest = (void *)skb_put(iVar1,__n);
        mmiocpy(__dest,*(void **)(param_1 + 0xa8),__n);
LAB_c0646954:
        *(int *)(iVar1 + 0x14) = iVar5;
        *(ushort *)(iVar1 + 0x94) = (ushort)*(byte *)(iVar6 + 0xe1) << 8;
        *(byte *)(iVar1 + 100) =
             *(byte *)(iVar1 + 100) & 0xf8 | ((byte)*(undefined4 *)(iVar6 + 0x1d4) & 1) + 6;
        *(short *)(iVar1 + 0x98) =
             (short)*(undefined4 *)(iVar1 + 0xa8) - (short)*(undefined4 *)(iVar1 + 0xa4);
        iVar6 = dev_queue_xmit(iVar1);
        if (iVar6 < 1) {
          disableIRQinterrupts();
          **(int **)(iVar5 + 0x29c) = **(int **)(iVar5 + 0x29c) + -1;
          if (iVar6 != 0) {
            return;
          }
        }
        else {
          if (iVar6 != 2) goto LAB_c0646a36;
          disableIRQinterrupts();
          **(int **)(iVar5 + 0x29c) = **(int **)(iVar5 + 0x29c) + -1;
        }
        if ((undefined4 **)*puVar4 == &DAT_c0801964) {
          return;
        }
        iVar6 = *(int *)(param_1 + 0x10);
        puVar4 = (undefined4 *)*puVar4;
      }
      iVar1 = skb_clone(param_1,0x2080020);
      if (iVar1 != 0) goto LAB_c0646954;
LAB_c0646a36:
      disableIRQinterrupts();
      **(int **)(iVar5 + 0x29c) = **(int **)(iVar5 + 0x29c) + -1;
    }
  }
  return;
}
