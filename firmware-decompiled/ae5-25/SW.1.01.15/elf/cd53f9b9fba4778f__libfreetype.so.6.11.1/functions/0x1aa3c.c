// 功能：实现 FT_GlyphLoader_New：初始化、分配或创建对象并建立所需关联；调用 ft_mem_alloc，根据条件分支处理，读写参数对象字段。
// 名称：FT_GlyphLoader_New
// 地址：0x1aa3c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphLoader_New(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int local_14 [2];

  puVar1 = (undefined4 *)ft_mem_alloc(param_1,0x60,local_14);
  if (local_14[0] == 0) {
    *puVar1 = param_1;
    *param_2 = puVar1;
  }
  return;
}
