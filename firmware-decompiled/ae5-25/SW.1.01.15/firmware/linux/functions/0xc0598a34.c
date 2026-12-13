// 功能：功能未能确认；根据 (param_2 & 0xffffff) >> 0x10 分派处理分支。
// 名称：__scsi_error_from_host_byte
// 地址：0xc0598a34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __scsi_error_from_host_byte(int param_1,uint param_2)

{
  switch((param_2 & 0xffffff) >> 0x10) {
  case 0xf:
    return 0xffffffbd;
  case 0x10:
    *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) & 0xff00ffff;
    return 0xffffff87;
  case 0x11:
    *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) & 0xff00ffff;
    return 0xffffffcc;
  case 0x12:
    *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) & 0xff00ffff;
    return 0xffffffe4;
  case 0x13:
    *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) & 0xff00ffff;
    return 0xffffffc3;
  default:
    return 0xfffffffb;
  }
}
