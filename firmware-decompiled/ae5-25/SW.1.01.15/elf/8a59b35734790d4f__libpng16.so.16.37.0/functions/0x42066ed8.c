// 功能：实现 png_create_write_struct_2：初始化、分配或创建对象并建立所需关联；调用 FUN_42054e1c、png_set_write_fn，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_create_write_struct_2
// 地址：0x42066ed8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_create_write_struct_2(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;

  iVar1 = FUN_42054e1c();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x208) = 0x2000;
    *(uint *)(iVar1 + 0x1c0) = *(uint *)(iVar1 + 0x1c0) | 0x200000;
    *(undefined4 *)(iVar1 + 0x21c) = 1;
    *(undefined4 *)(iVar1 + 0x230) = 0;
    *(undefined4 *)(iVar1 + 0x20c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x220) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x214) = 0xf;
    *(undefined4 *)(iVar1 + 0x218) = 8;
    *(undefined4 *)(iVar1 + 0x210) = 8;
    *(undefined4 *)(iVar1 + 0x22c) = 8;
    *(undefined4 *)(iVar1 + 0x224) = 8;
    *(undefined4 *)(iVar1 + 0x228) = 0xf;
    png_set_write_fn(iVar1,0,0,0,in_stack_00000000,in_stack_00000004,in_stack_00000008);
  }
  return iVar1;
}
