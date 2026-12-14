// 功能：实现 __gnu_satfractudauqq：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractudauqq
// 地址：0x420d66d4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractudauqq(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 >> 0x18 | param_2 << 8;
  if (param_2 >> 0x18 != 0 || 0xff < uVar1) {
    uVar1 = 0xff;
  }
  return uVar1;
}
