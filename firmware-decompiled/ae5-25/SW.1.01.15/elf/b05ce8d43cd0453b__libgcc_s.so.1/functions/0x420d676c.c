// 功能：功能未能确认。
// 名称：__gnu_satfractudausa2
// 地址：0x420d676c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractudausa2(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_1 >> 0x10 | param_2 << 0x10;
  if (param_2 >> 0x10 != 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
