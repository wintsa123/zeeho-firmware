// 功能：处理 PS/2 应答字节：区分 ACK/NAK 等状态，更新命令状态标志，必要时调用 ps2_handle_response 并唤醒等待者。
// 名称：ps2_handle_ack
// 地址：0xc05e48ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ps2_handle_ack(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  if (param_2 == 0xfc) {
    uVar2 = *(uint *)(param_1 + 0x18);
    if ((int)(uVar2 << 0x1b) < 0) {
      *(undefined1 *)(param_1 + 0x25) = 0xfc;
      uVar2 = uVar2 & 0xffffffef;
      goto LAB_c05e4950;
    }
joined_r0xc05e49b0:
    if ((uVar2 & 8) == 0) {
      return 0;
    }
    uVar2 = uVar2 & 0xffffffef;
    *(uint *)(param_1 + 0x18) = uVar2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    if (*(char *)(param_1 + 0x24) != '\0') goto LAB_c05e4922;
  }
  else {
    if (0xfc < param_2) {
      if (param_2 != 0xfe) {
        return 0;
      }
      *(undefined1 *)(param_1 + 0x25) = 0xfe;
      uVar2 = *(uint *)(param_1 + 0x18) | 0x10;
LAB_c05e4950:
      *(uint *)(param_1 + 0x18) = uVar2 & 0xfffffffe;
      __wake_up(param_1 + 0x10,3,1,0,param_4);
      goto LAB_c05e4964;
    }
    if (param_2 != 0xfa) {
      if (param_2 == 0xfb) {
        return 0;
      }
      if ((param_2 != 0) && (1 < param_2 - 3)) {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 0x18);
      goto joined_r0xc05e49b0;
    }
    uVar1 = *(uint *)(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x25) = 0;
    uVar2 = uVar1 & 0xffffffef;
    *(uint *)(param_1 + 0x18) = uVar2;
    if (*(char *)(param_1 + 0x24) == '\0') {
      *(uint *)(param_1 + 0x18) = uVar1 & 0xffffffee;
      __wake_up(param_1 + 0x10,3,1,0,param_4);
      return 1;
    }
LAB_c05e4922:
    uVar2 = uVar2 | 6;
  }
  *(uint *)(param_1 + 0x18) = uVar2 & 0xfffffffe;
  __wake_up(param_1 + 0x10,3,1,0,param_4);
  if (param_2 == 0xfa) {
    return 1;
  }
LAB_c05e4964:
  ps2_handle_response(param_1,param_2);
  return 1;
}
