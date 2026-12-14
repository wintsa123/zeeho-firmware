// 功能：实现 WebRtcAgc_InitVad：初始化、分配或创建对象并建立所需关联；使用字符串 "pendEj"，读写参数对象字段。
// 名称：WebRtcAgc_InitVad
// 地址：0x31d24
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcAgc_InitVad(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[8] = 0x30000;
  param_1[9] = 0x3c000000;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = "pendEj";
  param_1[0xb] = 0x3c000000;
  param_1[0xc] = "pendEj";
  *(undefined2 *)(param_1 + 0xd) = 0;
  return;
}
