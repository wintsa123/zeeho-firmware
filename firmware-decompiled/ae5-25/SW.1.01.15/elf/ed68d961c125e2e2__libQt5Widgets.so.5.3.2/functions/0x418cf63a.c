// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0xfffeffff、0x200、0x201，返回处理结果。
// 名称：FUN_418cf63a
// 地址：0x418cf63a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_418cf63a(uint param_1)

{
  uint uVar1;
  bool bVar2;

  param_1 = param_1 & 0xfffeffff;
  if (param_1 != 0x10) {
    if ((int)param_1 < 0x11) {
      switch(param_1) {
      case 1:
        return 1;
      case 2:
        return 2;
      default:
        return 0;
      case 4:
        return 4;
      case 8:
        return 8;
      }
    }
    if (param_1 != 0x200) {
      if ((int)param_1 < 0x201) {
        if (param_1 == 0x20) {
          return 0x10;
        }
        bVar2 = param_1 == 0x100;
      }
      else {
        if (param_1 == 0x800) {
          return 0x400;
        }
        if ((int)param_1 < 0x801) {
          if (param_1 == 0x400) {
            uVar1 = 0x400;
          }
          else {
            uVar1 = 0;
          }
          return uVar1;
        }
        if (param_1 == 0x1000) {
          return 0x100;
        }
        bVar2 = param_1 == 0x20000;
      }
      if (bVar2) {
        uVar1 = 0x100;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return param_1;
}
