// 功能：初始化对象的两个字段，偏移 0x34 处的标识为 0x76323161 时调用 avpriv_request_sample。
// 名称：entry
// 地址：0x2a3a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 processEntry entry(int param_1)

{
  *(undefined4 *)(param_1 + 0x8c) = 0x38;
  *(undefined4 *)(param_1 + 0x31c) = 10;
  if (*(int *)(param_1 + 0x34) == 0x76323161) {
    avpriv_request_sample(param_1,DAT_0002a3d4 + 0x2a3ce);
  }
  return 0;
}
