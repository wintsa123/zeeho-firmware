// 功能：实现 __gnu_satfractsiqq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff、0xffffff80，返回处理结果。
// 名称：__gnu_satfractsiqq
// 地址：0x420d6cbc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsiqq(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 >> 0x19 | ((int)param_1 >> 0x1f) << 7;
  if ((0 < (int)uVar1) || (param_1 = param_1 * 0x80, 0x7f < param_1 && uVar1 == 0)) {
    return 0x7f;
  }
  if (((int)uVar1 < -1) || (uVar1 == 0xffffffff && param_1 < 0xffffff80)) {
    return 0xffffff80;
  }
  return param_1;
}
