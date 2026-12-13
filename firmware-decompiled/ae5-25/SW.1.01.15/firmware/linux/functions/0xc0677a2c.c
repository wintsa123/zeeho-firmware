// 功能：功能未能确认。
// 名称：inet_get_link_af_size
// 地址：0xc0677a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_get_link_af_size(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x1bc) != 0) {
    uVar1 = 0x80;
  }
  return uVar1;
}
