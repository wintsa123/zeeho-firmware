// 功能：实现 __gnu_satfractsisa：处理相关业务逻辑；根据条件分支处理，使用常量 0x1ffff、0x80000000、0xffffffff，返回处理结果。
// 名称：__gnu_satfractsisa
// 地址：0x420d6e58
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsisa(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 >> 0x11 | ((int)param_1 >> 0x1f) << 0xf;
  if ((int)uVar2 < 1) {
    uVar1 = (param_1 & 0x1ffff) >> 0x10;
    if (uVar2 != 0) {
      uVar1 = 0;
    }
    param_1 = param_1 << 0xf;
    if (uVar1 == 0) {
      if ((int)uVar2 < -1) {
        return 0x80000000;
      }
      uVar1 = ~param_1 >> 0x1f;
      if (uVar2 != 0xffffffff) {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        param_1 = 0x80000000;
      }
      return param_1;
    }
  }
  return 0x7fffffff;
}
