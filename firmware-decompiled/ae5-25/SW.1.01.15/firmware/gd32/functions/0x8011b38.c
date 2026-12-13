// 功能：按通道号和 0x14 字节步长定位 DMA 寄存器，写入传入配置中的地址和控制字段。
// 名称：FUN_08011b38
// 地址：0x8011b38
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011b38(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;

  param_1 = param_1 + param_2 * 0x14;
  *(undefined4 *)(param_1 + 0x10) = *param_3;
  *(undefined4 *)(param_1 + 0x14) = param_3[2];
  *(uint *)(param_1 + 0xc) = (uint)*(ushort *)(param_3 + 4);
  *(uint *)(param_1 + 8) =
       param_3[1] | param_3[3] | param_3[5] | *(uint *)(param_1 + 8) & 0xffffc0ff;
  if (*(char *)(param_3 + 6) == '\x01') {
    uVar1 = *(uint *)(param_1 + 8) | 0x40;
  }
  else {
    uVar1 = *(uint *)(param_1 + 8) & 0xffffffbf;
  }
  *(uint *)(param_1 + 8) = uVar1;
  if (*(char *)((int)param_3 + 0x19) == '\x01') {
    uVar1 = *(uint *)(param_1 + 8) | 0x80;
  }
  else {
    uVar1 = *(uint *)(param_1 + 8) & 0xffffff7f;
  }
  *(uint *)(param_1 + 8) = uVar1;
  if (*(char *)((int)param_3 + 0x1a) == '\0') {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffffef;
  }
  else {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10;
  }
  return;
}
