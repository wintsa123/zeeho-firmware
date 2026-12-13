// 功能：功能未能确认；函数体调用了 FUN_001b6068。
// 名称：FUN_001b6096
// 地址：0x1b6096
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001b6096(void)

{
  uint local_c;

  FUN_001b6068(&local_c);
  return local_c & 0xffff | (local_c >> 0x10 & 0xff) << 0x10 | local_c & 0xff000000;
}
