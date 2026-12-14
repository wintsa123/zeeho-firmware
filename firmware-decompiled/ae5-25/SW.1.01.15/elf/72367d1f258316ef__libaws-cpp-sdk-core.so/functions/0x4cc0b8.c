// 功能：实现 s2n_peek 查询：连接为空返回 0；若偏移 +0x5d4 的读取状态等于 1，则返回已解密缓冲尾部 +0x5a8 与头部 +0x5a4 的字节差，否则返回 0。
// 名称：s2n_peek
// 地址：0x4cc0b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int s2n_peek(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if (*(int *)(param_1 + 0x5d4) == 1) {
    iVar1 = *(int *)(param_1 + 0x5a8) - *(int *)(param_1 + 0x5a4);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
