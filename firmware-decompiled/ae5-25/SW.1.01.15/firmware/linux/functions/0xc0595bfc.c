// 功能：设置 host 状态，校验 created/running/recovering/cancelling/deleted 间合法迁移。
// 名称：scsi_host_set_state
// 地址：0xc0595bfc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_host_set_state(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 300);
  if (uVar1 == param_2) {
    return 0;
  }
  switch(param_2) {
  case 1:
    break;
  case 2:
    if ((uVar1 & 0xfffffffb) == 1) goto switchD_c0595c0a_default;
    break;
  case 3:
    if (uVar1 < 3) {
      if (uVar1 == 0) {
        return 0xffffffea;
      }
      goto switchD_c0595c0a_default;
    }
  case 7:
    if (uVar1 == 6) {
      *(uint *)(param_1 + 300) = param_2;
      return 0;
    }
    break;
  case 4:
    if ((uVar1 & 0xfffffffb) == 3) goto switchD_c0595c0a_default;
    break;
  case 5:
    if (uVar1 == 2) goto switchD_c0595c0a_default;
    break;
  case 6:
    if ((uVar1 - 3 & 0xfffffffd) == 0) goto switchD_c0595c0a_default;
    break;
  default:
switchD_c0595c0a_default:
    *(uint *)(param_1 + 300) = param_2;
    return 0;
  }
  return 0xffffffea;
}
