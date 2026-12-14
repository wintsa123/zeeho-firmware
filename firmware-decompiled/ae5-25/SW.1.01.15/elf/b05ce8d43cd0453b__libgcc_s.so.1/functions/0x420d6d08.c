// 功能：实现 __gnu_satfractsihq：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fff、0x8000、0xffffffff，返回处理结果。
// 名称：__gnu_satfractsihq
// 地址：0x420d6d08
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsihq(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 >> 0x11 | ((int)param_1 >> 0x1f) << 0xf;
  if (0 < (int)uVar1) {
    return 0x7fff;
  }
  param_1 = param_1 * 0x8000;
  if (0x7fff < param_1 && uVar1 == 0) {
    return 0x7fff;
  }
  if (((int)uVar1 < -1) || (uVar1 == 0xffffffff && param_1 < 0xffff8000)) {
    return 0x8000;
  }
  return param_1;
}
