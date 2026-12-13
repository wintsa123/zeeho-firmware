// 功能：功能未能确认；可见对 coprocessor_store 的调用。
// 名称：FUN_003d6b00
// 地址：0x3d6b00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003d6b00(void)

{
  int unaff_r5;
  undefined4 in_cr0;

  coprocessor_store(0,in_cr0,unaff_r5);
  *(undefined4 *)(unaff_r5 + 4) = 0;
  return unaff_r5;
}
