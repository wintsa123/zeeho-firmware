// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "DTLSv1.2"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00035578
// 地址：0x35578
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * FUN_00035578(int param_1)

{
  if (0x304 < param_1) {
    if (param_1 == 0xfefd) {
      return "DTLSv1.2";
    }
    if (param_1 == 0xfeff) {
      return "DTLSv1";
    }
    return "unknown";
  }
  if (0x2ff < param_1) {
    switch(param_1) {
    case 0x301:
      return "TLSv1";
    case 0x302:
      return "TLSv1.1";
    case 0x303:
      return "TLSv1.2";
    case 0x304:
      return "TLSv1.3";
    default:
      return "SSLv3";
    }
  }
  if (param_1 == 0x100) {
    return "DTLSv0.9";
  }
  return "unknown";
}
