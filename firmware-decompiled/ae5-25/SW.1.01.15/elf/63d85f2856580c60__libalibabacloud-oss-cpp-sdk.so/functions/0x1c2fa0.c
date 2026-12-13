// 功能：功能未能确认；函数体调用了 FUN_001c2f60。
// 名称：FUN_001c2fa0
// 地址：0x1c2fa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c2fa0(int param_1,string *param_2)

{
  if ((*(byte *)(param_1 + 0x94) & 3) >> 1 != 1) {
    FUN_001c2f60(param_1);
  }
  std::operator<<(*(ostream **)(param_1 + 4),param_2);
  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfd;
  return;
}
