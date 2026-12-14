// 功能：实现 __gnu_satfractsiha：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fff、0xffffffff、0xffff8000，返回处理结果。
// 名称：__gnu_satfractsiha
// 地址：0x420d6e08
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsiha(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 >> 0x19 | ((int)param_1 >> 0x1f) << 7;
  if (0 < (int)uVar1) {
    return 0x7fff;
  }
  param_1 = param_1 * 0x80;
  if (0x7fff < param_1 && uVar1 == 0) {
    return 0x7fff;
  }
  if (((int)uVar1 < -1) || (uVar1 == 0xffffffff && param_1 < 0xffff8000)) {
    return 0x8000;
  }
  return param_1;
}
