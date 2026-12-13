// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：aacDecoder_GetStreamInfo
// 地址：0x1de98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int aacDecoder_GetStreamInfo(int param_1)

{
  if (param_1 != 0) {
    param_1 = param_1 + 0x480;
  }
  return param_1;
}
