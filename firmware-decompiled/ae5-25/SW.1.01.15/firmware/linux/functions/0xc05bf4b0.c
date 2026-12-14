// 功能：处理 USB 主机控制器失效：标记设备状态为 NOTATTACHED、唤醒 hub 清理并打印 "HC died; cleaning up"。
// 名称：usb_hc_died
// 地址：0xc05bf4b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_hc_died(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint in_cpsr;
  uint uVar3;

  dev_err(*param_1,"HC died; cleaning up\n",param_3,param_4,param_4);
  disableIRQinterrupts();
  disableIRQinterrupts();
  param_1[0x2a] = param_1[0x2a] & 0xffffffdf;
  disableIRQinterrupts();
  param_1[0x2a] = param_1[0x2a] | 0x40;
  uVar3 = in_cpsr & 0xffffff00;
  iVar1 = (uint)*(byte *)(param_1 + 0x2b) << 0x1f;
  if (iVar1 < 0) {
    disableIRQinterrupts();
    param_1[0x2a] = param_1[0x2a] & 0xfffffffb;
    uVar3 = in_cpsr & 0xffffff00;
    usb_set_device_state
              (param_1[0xd],0,
               (uint)(byte)((iVar1 == 0) << 3 | 0x10U | ((*(byte *)(param_1 + 0x2b) & 2) != 0) << 2
                            | ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0) <<
               0x1b);
    usb_kick_hub_wq(param_1[0xd]);
  }
  if (((undefined4 *)param_1[0x46] == (undefined4 *)0x0 || param_1 == (undefined4 *)param_1[0x46])
     && (iVar1 = param_1[0x45], iVar1 != 0)) {
    disableIRQinterrupts();
    *(uint *)(iVar1 + 0xa8) = *(uint *)(iVar1 + 0xa8) & 0xffffffdf;
    disableIRQinterrupts();
    *(uint *)(iVar1 + 0xa8) = *(uint *)(iVar1 + 0xa8) | 0x40;
    iVar2 = (uint)*(byte *)(iVar1 + 0xac) << 0x1f;
    if (iVar2 < 0) {
      disableIRQinterrupts();
      *(uint *)(iVar1 + 0xa8) = *(uint *)(iVar1 + 0xa8) & 0xfffffffb;
      usb_set_device_state
                (*(undefined4 *)(iVar1 + 0x34),0,
                 (uint)(byte)((iVar2 == 0) << 3 | 0x10U | ((*(byte *)(iVar1 + 0xac) & 2) != 0) << 2
                              | ((uVar3 >> 0x1c & 1) != 0) << 1 | (uVar3 >> 0x1b & 1) != 0) << 0x1b)
      ;
      usb_kick_hub_wq(*(undefined4 *)(iVar1 + 0x34));
      return;
    }
  }
  return;
}
