// 功能：将 param_2 写入 *param_1。
// 名称：ATOMIC_SET
// 地址：0x68f9c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ATOMIC_SET(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}
