// 功能：更新 capinfo。
// 名称：update_capinfo
// 地址：0x40846
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_capinfo(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 local_11 [5];

  if ((param_2 & 0x20) == 0) {
    if (*(char *)(param_1 + 0xac8) != '\x01') {
      local_11[0] = 0;
      *(undefined1 *)(param_1 + 0xac8) = 1;
      rtw_hal_set_hwreg(param_1,0x13,local_11);
    }
  }
  else if (*(char *)(param_1 + 0xac8) != '\x03') {
    local_11[0] = 1;
    *(undefined1 *)(param_1 + 0xac8) = 3;
    rtw_hal_set_hwreg(param_1,0x13,local_11);
  }
  if ((param_2 & 2) == 0) {
    if ((*(byte *)(param_1 + 0x6cb) & 0x5c) == 0) {
      if ((*(byte *)(param_1 + 0x6cb) & 2) == 0) {
        *(undefined1 *)(param_1 + 0xac7) = 0x14;
      }
      else {
        if ((param_2 & 0x400) == 0) {
          uVar1 = 0x14;
        }
        else {
          uVar1 = 9;
        }
        *(undefined1 *)(param_1 + 0xac7) = uVar1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0xac7) = 9;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xac7) = 0x14;
  }
  rtw_hal_set_hwreg(param_1,0x11,param_1 + 0xac7);
  return;
}
