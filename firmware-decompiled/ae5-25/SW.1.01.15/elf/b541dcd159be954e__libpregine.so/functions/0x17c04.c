// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1c 处的操作。
// 名称：STRM_BUF_SetShareBuf
// 地址：0x17c04
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 STRM_BUF_SetShareBuf(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return 1;
}
