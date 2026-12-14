// 功能：实现 av_get_exact_bits_per_sample：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x1001c、0x10000、0x10001，返回处理结果。
// 名称：av_get_exact_bits_per_sample
// 地址：0x3424a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_get_exact_bits_per_sample(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x1001c) {
    switch(param_1) {
    case 0x10000:
    case 0x10001:
    case 0x10002:
    case 0x10003:
    case 0x10012:
      return 0x10;
    case 0x10004:
    case 0x10005:
    case 0x10006:
    case 0x10007:
    case 0x10011:
    case 0x1001b:
      return 8;
    case 0x10008:
    case 0x10009:
    case 0x1000a:
    case 0x1000b:
    case 0x10014:
    case 0x10015:
      return 0x20;
    case 0x1000c:
    case 0x1000d:
    case 0x1000e:
    case 0x1000f:
    case 0x10010:
      goto switchD_003424b8_caseD_1000c;
    default:
      goto switchD_003424b8_caseD_10013;
    case 0x10016:
    case 0x10017:
      return 0x40;
    }
  }
  if (param_1 == 0x18505350) {
switchD_003424b8_caseD_1000c:
    return 0x18;
  }
  if (param_1 < 0x18505351) {
    if (0x1101d < param_1) {
      if (param_1 - 0x15037 < 2) {
        uVar1 = 4;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (0x11003 < param_1) {
      switch(param_1) {
      case 0x11004:
      case 0x1100c:
      case 0x1100e:
      case 0x11017:
      case 0x1101c:
      case 0x1101d:
        goto switchD_00342594_caseD_11004;
      }
    }
switchD_003424b8_caseD_10013:
    return 0;
  }
  if (param_1 < 0x4453444e) {
    if (param_1 < 0x44534431) {
      if (param_1 == 0x20505350) {
        uVar1 = 0x20;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if ((1 << (param_1 + 0xbbcf & 0xff) & 0x18000081U) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 8;
    }
    return uVar1;
  }
  if (param_1 != 0x4f4b4920) {
    if (param_1 == 0x50535010) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
switchD_00342594_caseD_11004:
  return 4;
}
