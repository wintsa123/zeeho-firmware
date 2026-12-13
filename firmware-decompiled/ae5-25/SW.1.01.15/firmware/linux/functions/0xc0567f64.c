// 功能：功能未能确认。
// 名称：mem_devnode
// 地址：0xc0567f64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mem_devnode(int param_1,short *param_2)

{
  if ((param_2 != (short *)0x0) &&
     (*(short *)(&DAT_c06ed8f4 + (*(uint *)(param_1 + 0x100) & 0xfffff) * 0x10) != 0)) {
    *param_2 = *(short *)(&DAT_c06ed8f4 + (*(uint *)(param_1 + 0x100) & 0xfffff) * 0x10);
  }
  return 0;
}
