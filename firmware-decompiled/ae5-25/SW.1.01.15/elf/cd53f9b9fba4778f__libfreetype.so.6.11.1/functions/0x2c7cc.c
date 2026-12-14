// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xf694、0x100，返回处理结果。
// 名称：FUN_0002c7cc
// 地址：0x2c7cc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0002c7cc(byte *param_1,byte *param_2)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if (uVar1 == 0x1c) {
    if (param_1 + 3 <= param_2) {
      return (int)CONCAT11(param_1[1],param_1[2]);
    }
  }
  else if (uVar1 == 0x1d) {
    if (param_1 + 5 <= param_2) {
      uVar1 = *(uint *)(param_1 + 1);
      return uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
    }
  }
  else {
    if (uVar1 < 0xf7) {
      return uVar1 - 0x8b;
    }
    if (uVar1 < 0xfb) {
      if (param_1 + 2 <= param_2) {
        return CONCAT11(*param_1,param_1[1]) - 0xf694;
      }
    }
    else if (param_1 + 2 <= param_2) {
      return ((0xfb - uVar1) * 0x100 - (uint)param_1[1]) - 0x6c;
    }
  }
  return 0;
}
