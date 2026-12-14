// 功能：恢复 USB 总线：检查 HCD 已挂起状态，调用驱动 bus_resume 回调，清除挂起位并恢复根 hub/子设备状态；失败时调用 usb_hc_died 并返回错误。
// 名称：hcd_bus_resume
// 地址：0xc05c0fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

int hcd_bus_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte in_Q;
  byte bVar9;
  uint in_cpsr;
  undefined8 uVar10;

  iVar3 = *(int *)(param_1 + 0x34);
  uVar2 = *(uint *)(iVar3 + 0xa8);
  if (-1 < (int)(uVar2 << 0x19)) {
    cVar7 = '\0';
    if (*(int *)(*(int *)(iVar3 + 0x9c) + 0x58) == 0) {
      return -2;
    }
    cVar8 = (uVar2 & 0x40) != 0;
    if (-1 < (int)(uVar2 << 0x1a)) {
      uVar4 = *(undefined4 *)(iVar3 + 300);
      cVar6 = '\0';
      cVar5 = '\0';
      *(undefined4 *)(iVar3 + 300) = 0x84;
      uVar10 = (**(code **)(*(int *)(iVar3 + 0x9c) + 0x58))(iVar3);
      iVar1 = (int)uVar10;
      disableIRQinterrupts();
      uVar2 = *(uint *)(iVar3 + 0xa8) & 0xffffffef;
      *(uint *)(iVar3 + 0xa8) = uVar2;
      bVar9 = (in_cpsr >> 0x1b & 1) != 0;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar3 + 300) = uVar4;
        if (iVar1 == -0x6c) {
          return -0x6c;
        }
        usb_hc_died(iVar3,(int)((ulonglong)uVar10 >> 0x20),
                    (uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar8 << 2 | cVar7 << 1 | in_Q) << 0x1b,
                    uVar2,param_4);
        return iVar1;
      }
      disableIRQinterrupts();
      iVar1 = *(int *)(iVar3 + 0xa8) << 0x19;
      if (-1 < iVar1) {
        cVar7 = *(int *)(param_1 + 0x1c4) < 0;
        cVar8 = *(int *)(param_1 + 0x1c4) == 0;
        cVar5 = '\x01';
        cVar6 = '\0';
        if ((bool)cVar8) {
          uVar4 = 6;
        }
        else {
          uVar4 = 7;
        }
        usb_set_device_state(param_1,uVar4);
        iVar1 = (uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar5 << 2 | cVar6 << 1 | bVar9) << 0x1b;
        disableIRQinterrupts();
        *(uint *)(iVar3 + 0xa8) = *(uint *)(iVar3 + 0xa8) | 0x20;
        *(undefined4 *)(iVar3 + 300) = 1;
      }
      enableIRQinterrupts();
      iVar3 = usb_hub_find_child(param_1,1,iVar1);
      if (0 < *(int *)(param_1 + 0x26c)) {
        iVar1 = 1;
        do {
          iVar1 = iVar1 + 1;
          if (((iVar3 != 0) && (*(int *)(iVar3 + 0x18) != 0)) &&
             (-1 < (int)((uint)*(byte *)(iVar3 + 0x280) << 0x1d))) {
            usleep_range(10000,11000);
            return 0;
          }
          iVar3 = usb_hub_find_child(param_1,iVar1);
        } while (iVar1 <= *(int *)(param_1 + 0x26c));
      }
    }
  }
  return 0;
}
