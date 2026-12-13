// 功能：功能未能确认；可见对 conv_8bit_to_uni、k_unicode_part_0 的调用。
// 名称：k_self
// 地址：0xc055d254
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_self(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = conv_8bit_to_uni(param_2);
  if (param_3 == 0) {
    k_unicode_part_0(param_1,uVar1);
    return;
  }
  return;
}
