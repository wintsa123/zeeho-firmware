// 功能：将调用转交给 fat_fill_super，不传入参数。
// 名称：msdos_fill_super
// 地址：0xc04dd530
// 组件：Linux
// 反编译器：Ghidra 12.2

void msdos_fill_super(void)

{
  fat_fill_super();
  return;
}
