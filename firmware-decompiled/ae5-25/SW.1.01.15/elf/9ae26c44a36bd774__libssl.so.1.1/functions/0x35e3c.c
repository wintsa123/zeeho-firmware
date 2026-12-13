// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf4c 处的操作。
// 名称：SSL_set_block_padding
// 地址：0x35e3c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_set_block_padding(int param_1,uint param_2)

{
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0xf4c) = 0;
    return true;
  }
  if (param_2 < 0x4001) {
    *(uint *)(param_1 + 0xf4c) = param_2;
  }
  return param_2 < 0x4001;
}
