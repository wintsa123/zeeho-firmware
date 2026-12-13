// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000e4424
// 地址：0xe4424
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e4424(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(param_1 + 4) < 0xfffff001) {
    software_interrupt(0);
  }
  FUN_000e5414(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_3,param_4,param_4);
  return param_1;
}
