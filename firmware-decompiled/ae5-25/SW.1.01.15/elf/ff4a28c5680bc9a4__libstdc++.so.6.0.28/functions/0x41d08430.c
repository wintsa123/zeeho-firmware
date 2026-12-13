// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：seekoff
// 地址：0x41d08430
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

void std::streambuf::seekoff(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *param_1 = 0xff;
  return;
}
