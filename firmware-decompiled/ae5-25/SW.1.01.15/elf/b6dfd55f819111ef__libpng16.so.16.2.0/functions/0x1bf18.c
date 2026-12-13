// 功能：功能未能确认；函数体调用了 FUN_0001bd28。
// 名称：png_set_scale_16
// 地址：0x1bf18
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_scale_16(int param_1)

{
  int iVar1;

  iVar1 = FUN_0001bd28(param_1,0);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x4000000;
  }
  return;
}
