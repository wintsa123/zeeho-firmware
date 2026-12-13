// 功能：显示 shost_supported_mode。
// 名称：show_shost_supported_mode
// 地址：0xc059d56c
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_shost_supported_mode(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;

  uVar1 = (*(byte *)(*(int *)(param_1 + -0x21c) + 0x8c) & 7) >> 1;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  show_shost_mode(uVar1,param_3);
  return;
}
