// 功能：按 usb_device_id 匹配接口信息：class/subclass/protocol，并处理设备类为 0xFF 时的特殊匹配条件。
// 名称：usb_match_one_id_intf
// 地址：0xc05c404c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_match_one_id_intf(int param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;

  uVar1 = *param_3;
  uVar2 = (uint)uVar1;
  if (((*(char *)(param_1 + 0x1ac) == -1) && ((uVar1 & 1) == 0)) && ((uVar1 & 0x780) != 0)) {
    return uVar2 & 1;
  }
  if (((((int)(uVar2 << 0x18) < 0) && (*(char *)((int)param_3 + 0xd) != *(char *)(param_2 + 5))) ||
      (((int)(uVar2 << 0x17) < 0 && ((char)param_3[7] != *(char *)(param_2 + 6))))) ||
     (((int)(uVar2 << 0x16) < 0 && (*(char *)((int)param_3 + 0xf) != *(char *)(param_2 + 7))))) {
    uVar2 = 0;
  }
  else {
    if ((int)(uVar2 << 0x15) < 0) {
      return (uint)((char)param_3[8] == *(char *)(param_2 + 2));
    }
    uVar2 = 1;
  }
  return uVar2;
}
