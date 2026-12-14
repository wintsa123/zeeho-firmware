// 功能：实现 SSL_extension_supported：处理相关业务逻辑；按多分支选择处理路径，使用常量 0x3374、0xff01，返回处理结果。
// 名称：SSL_extension_supported
// 地址：0x3f53c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_extension_supported(uint param_1)

{
  if (param_1 < 0x34) {
    switch(param_1) {
    case 0:
    case 1:
    case 5:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0x10:
    case 0x12:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x23:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2f:
    case 0x31:
    case 0x33:
      goto switchD_0003f544_caseD_0;
    default:
      return false;
    }
  }
  if (param_1 == 0x3374) {
switchD_0003f544_caseD_0:
    return true;
  }
  return param_1 == 0xff01;
}
