// 功能：判断 USB 设备是否支持 LPM：检查设备属性、BOS 中的 USB2/USB3 延迟字段与 HCD 能力，不满足时打印原因。
// 名称：usb_device_supports_lpm
// 地址：0xc05ba1f0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_device_supports_lpm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x270) << 0x15 < 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1bc);
    if (*(int *)(param_1 + 0x1c) - 2U < 2) {
      uVar1 = 0;
      if (*(int *)(iVar2 + 4) != 0) {
        return (*(uint *)(*(int *)(iVar2 + 4) + 3) & 3) >> 1;
      }
    }
    else {
      iVar3 = *(int *)(iVar2 + 8);
      if (iVar3 == 0) {
        _dev_info(param_1 + 0x70,"No LPM exit latency info found, disabling LPM.\n",param_3,iVar2,
                  param_4);
        return 0;
      }
      if ((*(char *)(iVar3 + 7) == '\0') && (*(short *)(iVar3 + 8) == 0)) {
        if (*(int *)(param_1 + 0x30) == 0) {
          _dev_info(param_1 + 0x70,
                    "We don\'t know the algorithms for LPM for this host, disabling LPM.\n",param_3,
                    0,param_4);
          return 0;
        }
        _dev_info(param_1 + 0x70,"LPM exit latency is zeroed, disabling LPM.\n",param_3,0,param_4);
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
        if (*(int *)(param_1 + 0x30) != 0) {
          return (*(byte *)(*(int *)(param_1 + 0x30) + 0x250) & 0x7f) >> 6;
        }
      }
    }
  }
  return uVar1;
}
