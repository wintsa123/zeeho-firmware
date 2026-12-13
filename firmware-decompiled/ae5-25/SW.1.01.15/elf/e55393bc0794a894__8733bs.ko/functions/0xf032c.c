// 功能：将 param_2 写入 param_1 偏移 0x5dce 处的字段。
// 名称：halrf_set_dpkbychannel
// 地址：0xf032c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_set_dpkbychannel(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x5dce) = param_2;
  return;
}
