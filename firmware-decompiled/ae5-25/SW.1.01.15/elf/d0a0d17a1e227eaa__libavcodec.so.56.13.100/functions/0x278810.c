// 功能：将调用转交给 avpriv_mpa_decode_header2。
// 名称：avpriv_mpa_decode_header
// 地址：0x278810
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_mpa_decode_header
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  avpriv_mpa_decode_header2(param_2,param_3,param_4,param_5);
  return;
}
