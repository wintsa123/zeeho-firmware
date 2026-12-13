// 功能：功能未能确认；函数体调用了 FUN_4205d740。
// 名称：png_set_expand_gray_1_2_4_to_8
// 地址：0x4205e2e8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_expand_gray_1_2_4_to_8(int param_1)

{
  int iVar1;

  iVar1 = FUN_4205d740(param_1,0);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x1000;
  }
  return;
}
