// 功能：将调用转交给 FUN_00018760。
// 名称：aacDecoder_AncDataInit
// 地址：0x1c4bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void aacDecoder_AncDataInit(int param_1)

{
  FUN_00018760(param_1 + 0xe24);
  return;
}
