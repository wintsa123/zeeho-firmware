// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00016038
// 地址：0x16038
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_00016038(int param_1)

{
  if ((((((param_1 != 0) && (param_1 != 1)) && (param_1 != 2)) && ((param_1 != 3 && (param_1 != 4)))
       ) && ((param_1 != 5 && ((param_1 != 6 && (param_1 != 7)))))) &&
     ((param_1 != 8 && ((param_1 != 9 && (param_1 != 10)))))) {
    if (param_1 == 0xc) {
      return 0xb;
    }
    if (param_1 == 0xe) {
      return 0xc;
    }
    if (param_1 == 0x12) {
      return 0xd;
    }
    if (param_1 == 0x13) {
      return 0xe;
    }
    if (param_1 == 0x61) {
      return 0xf;
    }
    if (param_1 == 0x62) {
      return 0x10;
    }
    param_1 = 0x11;
  }
  return param_1;
}
