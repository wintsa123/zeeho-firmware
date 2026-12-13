// 功能：功能未能确认。
// 名称：fb_videomode_to_var
// 地址：0xc054bfc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_videomode_to_var(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  *param_1 = *(undefined4 *)(param_2 + 8);
  param_1[1] = *(undefined4 *)(param_2 + 0xc);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = uVar1;
  param_1[0x19] = *(undefined4 *)(param_2 + 0x10);
  param_1[0x1a] = *(undefined4 *)(param_2 + 0x14);
  param_1[0x1b] = *(undefined4 *)(param_2 + 0x18);
  param_1[0x1c] = *(undefined4 *)(param_2 + 0x1c);
  param_1[0x1d] = *(undefined4 *)(param_2 + 0x20);
  param_1[0x1e] = *(undefined4 *)(param_2 + 0x24);
  param_1[0x1f] = *(undefined4 *)(param_2 + 0x28);
  param_1[0x20] = *(undefined4 *)(param_2 + 0x2c);
  param_1[0x21] = (uint)*(byte *)(param_2 + 0x30);
  return;
}
