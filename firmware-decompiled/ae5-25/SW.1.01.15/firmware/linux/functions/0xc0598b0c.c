// 功能：设置 sdev 状态，校验状态机允许的迁移路径（created/running/offline/quiesced 等）。
// 名称：scsi_device_set_state
// 地址：0xc0598b0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_device_set_state(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 900);
  if (uVar1 == param_2) {
    return 0;
  }
  switch(param_2) {
  case 2:
    if (uVar1 == 1) break;
    goto LAB_c0598b72;
  case 3:
    if (uVar1 < 3) {
      if (uVar1 == 0) {
        return 0xffffffea;
      }
      break;
    }
LAB_c0598b72:
    if (3 < uVar1 - 5) {
      return 0xffffffea;
    }
    break;
  case 4:
    if (8 < uVar1 - 1) {
      return 0xffffffea;
    }
    uVar1 = 1 << (uVar1 - 1 & 0xff) & 0x167;
    goto joined_r0xc0598b38;
  case 5:
    if ((uVar1 != 2) && (1 < uVar1 - 6)) {
      return 0xffffffea;
    }
    break;
  case 6:
  case 7:
    if (8 < uVar1) {
      return 0xffffffea;
    }
    uVar1 = 1 << (uVar1 & 0xff) & 0x126;
joined_r0xc0598b38:
    if (uVar1 == 0) {
      return 0xffffffea;
    }
    break;
  case 8:
    if (uVar1 == 2) break;
  case 1:
    if (uVar1 != 9) {
      return 0xffffffea;
    }
    break;
  case 9:
    if (uVar1 != 1) {
      return 0xffffffea;
    }
  }
  *(uint *)(param_1 + 900) = param_2;
  return 0;
}
