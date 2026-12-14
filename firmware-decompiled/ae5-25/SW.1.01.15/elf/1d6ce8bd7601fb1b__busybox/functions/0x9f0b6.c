// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f09c、FUN_0008d824、FUN_0009f108、FUN_0009f124、FUN_0008d888，操作全局量 DAT_000c7c7a，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0009f0b6
// 地址：0x9f0b6
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009f0b6(uint param_1,undefined4 param_2)

{
  uint uVar1;

  switch(param_2) {
  case 1:
    uVar1 = FUN_0009f09c();
    return uVar1;
  case 2:
    uVar1 = FUN_0008d824();
    return uVar1;
  case 3:
    if (param_1 == 0x20) {
      return 1;
    }
    return (uint)(param_1 == 9);
  case 4:
    break;
  case 5:
    return (uint)(param_1 - 0x30 < 10);
  case 6:
    uVar1 = FUN_0009f108();
    return uVar1;
  case 7:
    uVar1 = FUN_0009f124();
    return uVar1;
  case 8:
    uVar1 = FUN_0008d888();
    return uVar1;
  case 9:
    if (param_1 < 0x20000) {
      return (int)(uint)(byte)(&DAT_000c7c7a)
                              [((param_1 & 0xff) >> 3) +
                               (uint)(byte)(&DAT_000c7c7a)[param_1 >> 8] * 0x20] >> (param_1 & 7) &
             1;
    }
    return 0;
  case 10:
    uVar1 = FUN_0008d910();
    return uVar1;
  case 0xb:
    uVar1 = FUN_0009f134();
    return uVar1;
  case 0xc:
    if (param_1 - 0x30 < 10) {
      return 1;
    }
    return (uint)((param_1 | 0x20) - 0x61 < 6);
  default:
    return 0;
  }
  if (((param_1 < 0x20) || (param_1 - 0x7f < 0x21)) || (param_1 - 0x2028 < 2)) {
    return 1;
  }
  return (uint)(param_1 - 0xfff9 < 3);
}
