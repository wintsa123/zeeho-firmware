// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_00021268
// 地址：0x21268
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00021268(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(param_1 + 4) < 0xfffff001) {
    software_interrupt(0);
  }
  FUN_00022258(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_3,param_4,param_4);
  return param_1;
}
