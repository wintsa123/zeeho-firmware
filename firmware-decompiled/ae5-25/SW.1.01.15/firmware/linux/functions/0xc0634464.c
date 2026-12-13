// 功能：设置 operstate。
// 名称：set_operstate
// 地址：0xc0634464
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_operstate(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 auStack_88 [128];

  uVar1 = (uint)*(byte *)(param_1 + 0x14c);
  if (param_2 == 5) {
    if (uVar1 != 0 && uVar1 != 6) {
      return;
    }
  }
  else {
    if (param_2 != 6) {
      return;
    }
    if (uVar1 != 0 && uVar1 != 5) {
      return;
    }
    if (*(int *)(param_1 + 0x30) << 0x1b < 0) {
      return;
    }
  }
  if (param_2 == uVar1) {
    return;
  }
  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  *(char *)(param_1 + 0x14c) = (char)param_2;
  __local_bh_enable_ip(0xc0634488,0x200);
  netdev_state_change(param_1);
  return;
}
