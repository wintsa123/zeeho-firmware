// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：FUN_4202e994
// 地址：0x4202e994
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202e994(undefined4 *param_1)

{
  DataMemoryBarrier(0x1b);
  return *param_1;
}
