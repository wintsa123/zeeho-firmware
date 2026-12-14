// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00024bd0
// 地址：0x24bd0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00024bd0(uint param_1)

{
  if (param_1 != 0x5f) {
    if (0x5f < param_1) {
      if (param_1 < 0x7b) {
        return param_1 != 0x60;
      }
      return param_1 == 0x7e;
    }
    if (0x39 < param_1) {
      return param_1 - 0x41 < 0x1a;
    }
    if (param_1 < 0x30) {
      return param_1 - 0x2d < 2;
    }
  }
  return true;
}
