// 功能：取接收数据的首字节作为蓝牙自检结果，交给 0x8036e6c 检查是否有等待中的 0x5a 请求。
// 名称：FUN_08029d14
// 地址：0x8029d14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08029d14(undefined1 *param_1)

{
  FUN_08036e6c(*param_1);
  return;
}
