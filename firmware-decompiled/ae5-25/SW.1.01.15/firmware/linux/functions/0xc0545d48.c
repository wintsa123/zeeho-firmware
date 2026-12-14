// 功能：查询 gpio_chip 指定线是否已被申请：offset < chip->ngpio(+0x44) 且对应 gpio_desc 的 flags bit0 置位（已申请）时返回 desc->label 标签字符串，否则返回 NULL。
// 名称：gpiochip_is_requested
// 地址：0xc0545d48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpiochip_is_requested(int param_1,uint param_2)

{
  int iVar1;

  if ((param_2 < *(ushort *)(param_1 + 0x44)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x188) + param_2 * 0x10,
     (*(uint *)(iVar1 + 4) & 1) != 0)) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}
