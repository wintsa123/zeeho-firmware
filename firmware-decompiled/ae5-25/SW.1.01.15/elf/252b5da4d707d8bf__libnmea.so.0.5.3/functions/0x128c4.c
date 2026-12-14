// 功能：实现 nmea_igen_static_reset：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x10e。
// 名称：nmea_igen_static_reset
// 地址：0x128c4
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_igen_static_reset(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 2;
  *(undefined4 *)(param_2 + 0x98) = 0x5a;
  *(undefined4 *)(param_2 + 0xa0) = 3;
  *(undefined4 *)(param_2 + 0xac) = 0xb4;
  *(undefined4 *)(param_2 + 0xc0) = 0x10e;
  *(undefined4 *)(param_2 + 0x70) = 4;
  *(undefined4 *)(param_2 + 0x74) = 4;
  *(undefined4 *)(param_2 + 0xb4) = 4;
  *(undefined4 *)(param_2 + 0x78) = 1;
  *(undefined4 *)(param_2 + 0x7c) = 1;
  *(undefined4 *)(param_2 + 0x90) = 1;
  *(undefined4 *)(param_2 + 0xa4) = 1;
  *(undefined4 *)(param_2 + 0xb8) = 1;
  *(undefined4 *)(param_2 + 0x80) = 0x32;
  *(undefined4 *)(param_2 + 0x94) = 0x32;
  *(undefined4 *)(param_2 + 0xa8) = 0x32;
  *(undefined4 *)(param_2 + 0xbc) = 0x32;
  *(undefined4 *)(param_2 + 0x88) = 99;
  *(undefined4 *)(param_2 + 0x9c) = 99;
  *(undefined4 *)(param_2 + 0xb0) = 99;
  *(undefined4 *)(param_2 + 0xc4) = 99;
  return;
}
