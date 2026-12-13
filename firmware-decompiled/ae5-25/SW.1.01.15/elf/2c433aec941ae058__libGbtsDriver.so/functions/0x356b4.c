// 功能：发送 hci_driver_change_baudrate。
// 名称：send_hci_driver_change_baudrate
// 地址：0x356b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void send_hci_driver_change_baudrate(code *param_1)

{
  undefined4 local_c [2];

  if (param_1 == FUN_000f423e + 2) {
    local_c[0] = 0x5004;
    goto LAB_00035792;
  }
  if (FUN_000f423e + 2 < param_1) {
    if (param_1 == (code *)0x2dc6c0) {
      local_c[0] = 0x8001;
      goto LAB_00035792;
    }
    if (param_1 < (code *)0x2dc6c1) {
      if (param_1 == (code *)0x16e360) {
        local_c[0] = 0x8002;
        goto LAB_00035792;
      }
      if (param_1 == (code *)0x1e8480) {
        local_c[0] = 0x5002;
        goto LAB_00035792;
      }
    }
    else {
      if (param_1 == (code *)0x319750) {
        local_c[0] = 0x7001;
        goto LAB_00035792;
      }
      if (param_1 == (code *)0x3d0900) {
        local_c[0] = 0x5001;
        goto LAB_00035792;
      }
    }
  }
  else {
    if (param_1 == (code *)&DAT_00070800) {
      local_c[0] = 0x252c005;
      goto LAB_00035792;
    }
    if (&DAT_00070800 < param_1) {
      if (param_1 == (code *)&DAT_0007a120) {
        local_c[0] = 0x5008;
        goto LAB_00035792;
      }
      if (param_1 == (code *)&DAT_000e1000) {
        local_c[0] = 0x6004;
        goto LAB_00035792;
      }
    }
    else {
      if (param_1 == (code *)0x1c200) {
        local_c[0] = 0x252c014;
        goto LAB_00035792;
      }
      if (param_1 == (code *)&DAT_00038400) {
        local_c[0] = 0x6010;
        goto LAB_00035792;
      }
    }
  }
  local_c[0] = 0;
LAB_00035792:
  send_hci_cmd(0xfc17,4,local_c);
  return;
}
