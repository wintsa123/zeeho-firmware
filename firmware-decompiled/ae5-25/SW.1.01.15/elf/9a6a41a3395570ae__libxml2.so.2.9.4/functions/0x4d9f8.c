// 功能：实现 xmlSetCompressMode：转换、编码或序列化数据；操作全局量 DAT_000f6ed0，根据条件分支处理。
// 名称：xmlSetCompressMode
// 地址：0x4d9f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetCompressMode(int param_1)

{
  if (param_1 < 0) {
    DAT_000f6ed0 = 0;
    return;
  }
  if (param_1 < 10) {
    DAT_000f6ed0 = param_1;
    return;
  }
  DAT_000f6ed0 = 9;
  return;
}
