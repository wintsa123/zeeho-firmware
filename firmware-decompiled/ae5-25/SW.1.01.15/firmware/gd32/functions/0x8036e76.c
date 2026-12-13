// 功能：功能未能确认；按处理结果生成两字节产测回复，发送后清理等待定时器。
// 名称：FUN_08036e76
// 地址：0x8036e76
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08036e76(int param_1)

{
  undefined1 local_c;
  undefined1 local_b;

  local_c = 0xda;
  if (param_1 == 1) {
    local_b = 0;
  }
  else {
    local_b = 8;
  }
  FUN_08036ae4(&local_c,2);
  FUN_08036d30();
  return;
}
