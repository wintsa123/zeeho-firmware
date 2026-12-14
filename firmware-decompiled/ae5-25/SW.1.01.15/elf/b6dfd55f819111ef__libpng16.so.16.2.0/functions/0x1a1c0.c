// 功能：实现 png_create_read_struct_2：初始化、分配或创建对象并建立所需关联；调用 FUN_000152c4、png_set_read_fn，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_create_read_struct_2
// 地址：0x1a1c0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int png_create_read_struct_2(void)

{
  int iVar1;
  undefined4 in_r3;
  uint uVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;

  iVar1 = FUN_000152c4();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1bc) = 0x8000;
    *(undefined4 *)(iVar1 + 0x408) = 0x2000;
    uVar2 = *(uint *)(iVar1 + 0x1c0) | 0x300000;
    *(uint *)(iVar1 + 0x1c0) = uVar2;
    png_set_read_fn(iVar1,0,0,uVar2,in_stack_00000000,in_stack_00000004,in_stack_00000008,in_r3);
  }
  return iVar1;
}
