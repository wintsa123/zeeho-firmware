// 功能：功能未能确认；USB 设备的传输路径（usb_stor_bulk_transfer_sglist.part.0），调用 usb_sg_init、usb_sg_cancel、usb_sg_wait。
// 名称：usb_stor_bulk_transfer_sglist.part.0
// 地址：0xc05cce64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
usb_stor_bulk_transfer_sglist_part_0
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint in_cpsr;

  iVar6 = param_1 + 0x84;
  iVar1 = usb_sg_init(iVar6,*(undefined4 *)(param_1 + 0xc),param_2,0,param_3,param_4,param_5,
                      0x2400000);
  if (iVar1 != 0) {
    return 4;
  }
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 2;
  uVar3 = *(uint *)(param_1 + 0x1c);
  iVar1 = uVar3 << 0x1d;
  if (iVar1 < 0) {
    disableIRQinterrupts();
    uVar4 = *(uint *)(param_1 + 0x1c);
    uVar2 = uVar4 & 0xfffffffd;
    *(uint *)(param_1 + 0x1c) = uVar2;
    if ((int)(uVar4 << 0x1e) < 0) {
      usb_sg_cancel(iVar6,uVar2,
                    (uint)(byte)((iVar1 == 0) << 3 | 0x10U | ((uVar3 & 8) != 0) << 2 |
                                 ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) <<
                    0x1b);
    }
  }
  usb_sg_wait(iVar6);
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffffd;
  uVar5 = *(undefined4 *)(param_1 + 0x84);
  *param_6 = *(undefined4 *)(param_1 + 0x88);
  uVar5 = interpret_urb_result(param_1,param_2,param_5,uVar5);
  return uVar5;
}
