// 功能：功能未能确认；可见对 png_set_read_fn 的调用。
// 名称：png_create_read_struct_2
// 地址：0x4205b0dc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_create_read_struct_2(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;

  iVar1 = FUN_42054e1c();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1bc) = 0x8000;
    *(uint *)(iVar1 + 0x1c0) = *(uint *)(iVar1 + 0x1c0) | 0x300000;
    *(undefined4 *)(iVar1 + 0x3f4) = 0x2000;
    png_set_read_fn(iVar1,0,0,0x2000,in_stack_00000000,in_stack_00000004,in_stack_00000008);
  }
  return iVar1;
}
