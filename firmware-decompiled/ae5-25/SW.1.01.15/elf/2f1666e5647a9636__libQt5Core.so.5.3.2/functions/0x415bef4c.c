// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415bef4c
// 地址：0x415bef4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415bef4c(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 == 0) {
    if (0x7f < param_2) {
      uVar1 = 0;
      if (param_2 == 0xa5) {
        uVar1 = 0x5c;
      }
      return uVar1;
    }
    if (param_2 != 0x5c) {
      uVar1 = 0;
      if (param_2 != 0x7e) {
        uVar1 = param_2;
      }
      return uVar1;
    }
  }
  else {
    if (param_1 == 0x20) {
      if (param_2 == 0x3e) {
        uVar1 = 0x7e;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if ((param_1 == 0xff) && (param_2 - 0x61 < 0x3f)) {
      return param_2 + 0x40;
    }
  }
  return 0;
}
