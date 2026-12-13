// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：speed_show.part.0
// 地址：0xc063b334
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 speed_show_part_0(void)

{
  uint *puVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined1 uStack00000000;

  puVar1 = *(uint **)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 4);
  disableIRQinterrupts();
  *puVar1 = *puVar1 | 1;
  return CONCAT44((uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                  0xfffffdff);
}
