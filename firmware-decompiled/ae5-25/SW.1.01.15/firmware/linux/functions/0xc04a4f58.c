// 功能：功能未能确认。
// 名称：__mnt_is_readonly
// 地址：0xc04a4f58
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __mnt_is_readonly(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 8) << 0x19 < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x34) & 1;
  }
  return uVar1;
}
