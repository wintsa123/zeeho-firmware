// 功能：实现 __gnu_satfractudahq：处理相关业务逻辑；根据条件分支处理，使用常量 0x8000、0x7fff，返回处理结果。
// 名称：__gnu_satfractudahq
// 地址：0x420d6630
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractudahq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x11 | param_2 << 0xf;
  bVar2 = param_2 >> 0x11 == 0;
  if (param_2 >> 0x11 == 0) {
    bVar2 = uVar1 < 0x8000;
  }
  if (!bVar2) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}
