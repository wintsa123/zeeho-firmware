// 功能：实现 __gnu_satfracthiqq：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff、0xff80、0xffffffff，返回处理结果。
// 名称：__gnu_satfracthiqq
// 地址：0x420d6a08
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfracthiqq(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (param_1 & 0xffff) >> 9 | ((int)param_1 >> 0x1f) << 7;
  if ((int)uVar2 < 1) {
    uVar1 = param_1 << 7 & 0xffff;
    if (uVar1 < 0x80 || uVar2 != 0) {
      if (((int)uVar2 < -1) || (uVar1 < 0xff80 && uVar2 == 0xffffffff)) {
        return 0xffffff80;
      }
      return param_1 << 7;
    }
  }
  return 0x7f;
}
