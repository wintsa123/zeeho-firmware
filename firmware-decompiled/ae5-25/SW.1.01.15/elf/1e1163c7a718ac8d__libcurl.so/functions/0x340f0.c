// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0xffffffdf，返回处理结果。
// 名称：FUN_000340f0
// 地址：0x340f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_000340f0(uint param_1)

{
  if ((9 < param_1 - 0x30) && (0x19 < (param_1 & 0xffffffdf) - 0x41)) {
    if (param_1 < 0x41) {
      switch(param_1) {
      case 0x21:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x3a:
      case 0x3d:
      case 0x40:
        goto switchD_00034110_caseD_21;
      default:
        return false;
      }
    }
    if (param_1 != 0x5f) {
      return param_1 == 0x7e;
    }
  }
switchD_00034110_caseD_21:
  return true;
}
