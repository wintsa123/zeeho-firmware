// 功能：实现 __cxa_init_primary_exception：初始化、分配或创建对象并建立所需关联；调用 std::get_unexpected、std::get_terminate，操作全局量 DAT_41c9c5b1，读写参数对象字段，返回处理结果。
// 名称：__cxa_init_primary_exception
// 地址：0x41c9c5f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __cxa_init_primary_exception(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + -0x78) = param_2;
  *(undefined4 *)(param_1 + -0x74) = param_3;
  *(undefined4 *)(param_1 + -0x80) = 0;
  uVar1 = std::get_unexpected();
  *(undefined4 *)(param_1 + -0x70) = uVar1;
  uVar1 = std::get_terminate();
  *(undefined1 *)(param_1 + -0x58) = 0x47;
  *(undefined1 *)(param_1 + -0x57) = 0x4e;
  *(undefined1 *)(param_1 + -0x51) = 0;
  *(undefined **)(param_1 + -0x50) = &DAT_41c9c5b1;
  *(undefined1 *)(param_1 + -0x55) = 0x43;
  *(undefined1 *)(param_1 + -0x54) = 0x43;
  *(undefined1 *)(param_1 + -0x53) = 0x2b;
  *(undefined1 *)(param_1 + -0x52) = 0x2b;
  *(undefined4 *)(param_1 + -0x6c) = uVar1;
  *(undefined1 *)(param_1 + -0x56) = 0x55;
  return param_1 + -0x80;
}
