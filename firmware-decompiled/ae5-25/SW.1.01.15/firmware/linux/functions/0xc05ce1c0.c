// 功能：usb-storage 驱动 probe：检查 usb_usual_ignore_device 忽略表，选择协议/quirks 模板后调用 usb_stor_probe1/probe2，被忽略时返回 -ENODEV。
// 名称：storage_probe
// 地址：0xc05ce1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int storage_probe(undefined4 param_1,undefined *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 auStack_14 [2];

  iVar1 = usb_usual_ignore_device();
  if (iVar1 == 0) {
    if (param_2 < &DAT_c08277d0 || &DAT_c08296c0 <= param_2) {
      puVar2 = &DAT_c08262f8;
    }
    else {
      puVar2 = &UNK_c0826308 + ((int)(param_2 + 0x3f7d8830) >> 3) * -0x55555550;
    }
    iVar1 = usb_stor_probe1(auStack_14,param_1,param_2,puVar2,0xc084a638);
    if (iVar1 == 0) {
      iVar1 = usb_stor_probe2(auStack_14[0]);
    }
  }
  else {
    iVar1 = -6;
  }
  return iVar1;
}
