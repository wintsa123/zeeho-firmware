// 功能：功能未能确认；可见对 shrink_slab_part_0 的调用。
// 名称：drop_slab
// 地址：0xc046db8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_slab(void)

{
  uint uVar1;

  do {
    uVar1 = shrink_slab_part_0(0x24000c0,0,1000);
  } while (10 < uVar1);
  return;
}
