// 功能：功能未能确认。
// 名称：verify_newpolicy_info
// 地址：0xc0692c28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 verify_newpolicy_info(int param_1)

{
  undefined4 uVar1;

  if ((*(byte *)(param_1 + 0xa3) < 4) && (*(byte *)(param_1 + 0xa1) < 2)) {
    if (*(short *)(param_1 + 0x28) == 2) {
      if (0x20 < *(byte *)(param_1 + 0x2a)) {
        return 0xffffffea;
      }
      if (0x20 < *(byte *)(param_1 + 0x2b)) {
        return 0xffffffea;
      }
    }
    else {
      if (*(short *)(param_1 + 0x28) != 10) {
        return 0xffffffea;
      }
      if (0x80 < *(byte *)(param_1 + 0x2a)) {
        return 0xffffffea;
      }
      if (0x80 < *(byte *)(param_1 + 0x2b)) {
        return 0xffffffea;
      }
    }
    if (*(byte *)(param_1 + 0xa0) < 3) {
      if (*(uint *)(param_1 + 0x9c) == 0) {
        return 0;
      }
      if ((*(uint *)(param_1 + 0x9c) & 7) == (uint)*(byte *)(param_1 + 0xa0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffffea;
      }
      return uVar1;
    }
  }
  return 0xffffffea;
}
