// 功能：判断连接是否启用 QUIC：要求连接非空，且连接标志字节含 0x4 或连接偏移 +4 的配置对象首字节含 0x2，满足任一条件返回 1，否则返回 0。
// 名称：s2n_connection_is_quic_enabled
// 地址：0x4c5640
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 s2n_connection_is_quic_enabled(byte *param_1)

{
  undefined1 uVar1;

  if (((param_1 == (byte *)0x0) || ((*param_1 & 4) == 0)) &&
     ((param_1 == (byte *)0x0 ||
      ((*(int *)(param_1 + 4) == 0 || ((**(byte **)(param_1 + 4) & 2) == 0)))))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
