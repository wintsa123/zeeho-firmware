// 功能：判断连接是否具备 TLS 1.3 非 QUIC 条件：当协商版本小于 0x22 或连接已启用 QUIC 时返回 0，否则返回 1。
// 名称：FUN_004e2f84
// 地址：0x4e2f84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004e2f84(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;

  uVar2 = FUN_004a4ae4(param_1);
  if ((uVar2 < 0x22) || (cVar1 = s2n_connection_is_quic_enabled(param_1), cVar1 == '\x01')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
