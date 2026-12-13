// 功能：将调用转交给 bitmap_alloc。
// 名称：bitmap_zalloc
// 地址：0xc0537c54
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_zalloc(undefined4 param_1,uint param_2)

{
  bitmap_alloc(param_1,param_2 | 0x8000);
  return;
}
