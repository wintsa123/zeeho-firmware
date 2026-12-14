// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0xffff，返回处理结果。
// 名称：FUN_0009724c
// 地址：0x9724c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009724c(int param_1,undefined4 param_2,uint param_3)

{
  undefined2 uVar1;

  uVar1 = (undefined2)param_3;
  switch(param_2) {
  case 1:
    if (3 < param_3) {
      return 10;
    }
    if (param_1 != 0) {
      *(uint *)(param_1 + 0x28) = param_3;
      return 0;
    }
    break;
  default:
    return 9;
  case 0x10:
    if (param_1 != 0) {
      *(uint *)(param_1 + 0x2c) = param_3 & ~((int)param_3 >> 0x1f);
      return 0;
    }
    break;
  case 0x11:
    if (1 < param_3) {
      return 10;
    }
    if (param_1 != 0) {
      *(char *)(param_1 + 0x3c) = (char)param_3;
      return 0;
    }
    break;
  case 0x20:
    if (9 < param_3 + 1) {
      return 10;
    }
    if ((1 << (param_3 + 1 & 0xff) & 0x28fU) == 0) {
      return 10;
    }
    if (param_1 != 0) {
      if ((int)param_3 < 1) {
        *(undefined2 *)(param_1 + 0x38) = 0xffff;
        return 0;
      }
      *(undefined2 *)(param_1 + 0x38) = uVar1;
      if ((0 < *(short *)(param_1 + 0x3a)) && ((int)*(short *)(param_1 + 0x3a) < (int)param_3)) {
        *(undefined2 *)(param_1 + 0x3a) = uVar1;
      }
      return 0;
    }
    break;
  case 0x21:
    if (9 < param_3 + 1) {
      return 10;
    }
    if ((1 << (param_3 + 1 & 0xff) & 0x28fU) == 0) {
      return 10;
    }
    if (param_1 != 0) {
      if ((int)param_3 < 1) {
        *(undefined2 *)(param_1 + 0x3a) = 0xffff;
        return 0;
      }
      *(undefined2 *)(param_1 + 0x3a) = uVar1;
      if ((int)param_3 < (int)*(short *)(param_1 + 0x38)) {
        *(undefined2 *)(param_1 + 0x38) = uVar1;
        return 0;
      }
      return 0;
    }
    break;
  case 0x30:
    if (3 < param_3) {
      return 10;
    }
    if (param_1 != 0) {
      *(uint *)(param_1 + 0x30) = param_3;
      *(bool *)(param_1 + 0x40) = param_3 != 0;
      return 0;
    }
    break;
  case 0x31:
    if (2 < param_3 + 1) {
      return 10;
    }
    if (param_1 != 0) {
      *(uint *)(param_1 + 0x34) = param_3;
      return 0;
    }
  }
  return 5;
}
