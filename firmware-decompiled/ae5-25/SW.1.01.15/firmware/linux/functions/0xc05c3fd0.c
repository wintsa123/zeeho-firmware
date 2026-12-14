// 功能：按 usb_device_id 的 match_flags 匹配设备描述符字段：idVendor/idProduct、bcdDevice 上下限、bDeviceClass/SubClass/Protocol。
// 名称：usb_match_device
// 地址：0xc05c3fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool usb_match_device(int param_1,ushort *param_2)

{
  bool bVar1;
  uint uVar2;

  uVar2 = (uint)*param_2;
  if (((((int)(uVar2 << 0x1f) < 0) && (param_2[1] != *(ushort *)(param_1 + 0x1b0))) ||
      (((int)(uVar2 << 0x1e) < 0 && (param_2[2] != *(ushort *)(param_1 + 0x1b2))))) ||
     (((((int)(uVar2 << 0x1d) < 0 && (*(ushort *)(param_1 + 0x1b4) < param_2[3])) ||
       (((int)(uVar2 << 0x1c) < 0 && (param_2[4] < *(ushort *)(param_1 + 0x1b4))))) ||
      ((((int)(uVar2 << 0x1b) < 0 && ((char)param_2[5] != *(char *)(param_1 + 0x1ac))) ||
       (((int)(uVar2 << 0x1a) < 0 && (*(char *)((int)param_2 + 0xb) != *(char *)(param_1 + 0x1ad))))
       ))))) {
    bVar1 = false;
  }
  else {
    if ((int)(uVar2 << 0x19) < 0) {
      return (char)param_2[6] == *(char *)(param_1 + 0x1ae);
    }
    bVar1 = true;
  }
  return bVar1;
}
