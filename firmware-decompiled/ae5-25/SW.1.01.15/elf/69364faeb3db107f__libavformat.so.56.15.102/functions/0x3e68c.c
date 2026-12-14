// 功能：实现 av_probe_input_format：转换、编码或序列化数据；调用 av_probe_input_format2。
// 名称：av_probe_input_format
// 地址：0x3e68c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_probe_input_format(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  local_c[0] = 0;
  av_probe_input_format2(param_1,param_2,local_c);
  return;
}
