// 功能：功能未能确认；函数体调用了 FUN_00012222、FUN_0001223a。
// 名称：FUN_000121f8
// 地址：0x121f8
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int FUN_000121f8(int param_1)

{
  FUN_00012222(param_1);
  FUN_0001223a(param_1);
  FUN_00012160(param_1 + 4);
  return param_1;
}
