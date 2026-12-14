// 功能：确认键持续按住达到卡键阈值时向 0x43010100 提交 8 字节事件，两个字分别为键码 0xd4 和状态 3。
// 名称：FUN_08033d10
// 地址：0x8033d10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033d10(void)

{
  undefined4 in_r3;

  _DAT_200076d4 = 0xd4;
  _DAT_200076d8 = 3;
  FUN_0802af56(0x43010100,&DAT_200076d4,8,3,in_r3);
  return;
}
