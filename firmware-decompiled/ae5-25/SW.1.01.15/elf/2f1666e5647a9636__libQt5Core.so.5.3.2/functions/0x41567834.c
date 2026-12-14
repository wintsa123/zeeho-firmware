// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x5b0、0x5be、0x5d0，返回处理结果。
// 名称：FUN_41567834
// 地址：0x41567834
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41567834(uint param_1)

{
  if (param_1 < 0x5b0) {
    return false;
  }
  if (param_1 - 0x5be < 6) {
    if ((int)((0x25U >> (param_1 - 0x5be & 0xff)) << 0x1f) < 0) {
      return true;
    }
  }
  else if (param_1 - 0x5d0 < 0x1b) {
    return true;
  }
  if (((((4 < param_1 - 0x5f0) && ((param_1 & 0xfffffffb) != 0x61b)) && (0x19 < param_1 - 0x621)) &&
      ((10 < param_1 - 0x640 && (2 < param_1 - 0x66d)))) &&
     ((100 < param_1 - 0x671 && ((param_1 != 0x6dd && (1 < param_1 - 0x6e5)))))) {
    if (param_1 - 0x6fa < 0x17) {
      if ((int)((0x4fffdfU >> (param_1 - 0x6fa & 0xff)) << 0x1f) < 0) {
        return true;
      }
    }
    else if (param_1 - 0x712 < 0x1b) {
      return true;
    }
    if ((((0x25 < param_1 - 0x780) && (param_1 != 0x7b1)) && (param_1 != 0x200f)) &&
       ((0x1f < param_1 - 0xfb1d || (-1 < (int)((0xfbffeffdU >> (param_1 - 0xfb1d & 0xff)) << 0x1f))
        ))) {
      if (param_1 - 0xfb3e < 7) {
        if ((int)((0x6dU >> (param_1 - 0xfb3e & 0xff)) << 0x1f) < 0) {
          return true;
        }
      }
      else if (param_1 - 0xfb46 < 0x6c) {
        return true;
      }
      if (((0x16a < param_1 - 0xfbd3) && (0x3f < param_1 - 0xfd50)) &&
         ((0x35 < param_1 - 0xfd92 && ((0xc < param_1 - 0xfdf0 && (4 < param_1 - 0xfe70)))))) {
        return param_1 - 0xfe76 < 0x87;
      }
    }
  }
  return true;
}
