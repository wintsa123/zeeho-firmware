// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xf5a0、0xf5c0、0xf5eb，返回处理结果。
// 名称：FUN_0004eaf8
// 地址：0x4eaf8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_0004eaf8(uint param_1)

{
  int iVar1;

  if (param_1 - 0x61 < 0x1a) {
    return param_1 + 0xf5a0;
  }
  if (param_1 - 0x41 < 0x1a) {
    return param_1 + 0xf5c0;
  }
  if (param_1 - 0x30 < 10) {
    return param_1 + 0xf5eb;
  }
  if (param_1 - 0xf101 < 0xc) {
    return param_1 + 0x524;
  }
  if (param_1 < 0xf00b) {
    if (0xefff < param_1) {
      switch(param_1) {
      case 0xf001:
        return 0xf642;
      case 0xf002:
        return 0xf643;
      case 0xf003:
        return 0xf644;
      case 0xf004:
        return 0xf649;
      case 0xf005:
        return 0xf64b;
      case 0xf006:
        return 0xf64c;
      case 0xf007:
        return 0xf64d;
      case 0xf008:
        return 0xf64e;
      case 0xf009:
        return 0xf64f;
      case 0xf00a:
        return 0xf650;
      default:
        return 0xf641;
      }
    }
    if (0x2e < param_1) {
      if (param_1 == 0x5c) {
        return 0xf656;
      }
      iVar1 = 0xf64a;
      if (param_1 != 0x7f) {
        iVar1 = 0xf600;
      }
      return iVar1;
    }
    if (7 < param_1) {
      switch(param_1) {
      case 8:
        return 0xf648;
      case 9:
        return 0xf645;
      case 0xd:
        return 0xf646;
      case 0x1b:
        return 0xf640;
      case 0x20:
        return 0xf647;
      case 0x2c:
        return 0xf659;
      case 0x2e:
        return 0xf65a;
      }
    }
  }
  else {
    if (0xf220 < param_1) {
      if (param_1 == 0xf301) {
        return 0xf63e;
      }
      if (0xf301 < param_1) {
        if (param_1 == 0xf302) {
          iVar1 = 0xf63f;
        }
        else {
          iVar1 = 0xf600;
        }
        return iVar1;
      }
      if (param_1 == 0xf240) {
        return 0xf63b;
      }
      iVar1 = 0xf63d;
      if (param_1 != 0xf300) {
        iVar1 = 0xf600;
      }
      return iVar1;
    }
    if (0xf200 < param_1) {
      switch(param_1) {
      case 0xf201:
        return 0xf631;
      case 0xf202:
        return 0xf633;
      case 0xf204:
        return 0xf635;
      case 0xf208:
        return 0xf636;
      case 0xf210:
        return 0xf637;
      case 0xf220:
        return 0xf639;
      }
    }
  }
  return 0xf600;
}
