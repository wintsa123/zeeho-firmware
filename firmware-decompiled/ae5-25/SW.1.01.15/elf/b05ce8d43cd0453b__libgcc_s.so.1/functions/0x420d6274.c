// 功能：实现 __gnu_satfractdausa：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：__gnu_satfractdausa
// 地址：0x420d6274
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractdausa(uint param_1,int param_2)

{
  uint uVar1;

  if (param_2 < 0) {
    return 0;
  }
  uVar1 = param_1 >> 0xf | param_2 << 0x11;
  if (0 < param_2 >> 0xf) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
