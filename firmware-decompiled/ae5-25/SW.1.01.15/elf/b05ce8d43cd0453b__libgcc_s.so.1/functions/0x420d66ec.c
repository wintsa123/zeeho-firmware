// 功能：功能未能确认。
// 名称：__gnu_satfractudauhq
// 地址：0x420d66ec
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractudauhq(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x10 | param_2 << 0x10;
  bVar2 = param_2 >> 0x10 == 0;
  if (param_2 >> 0x10 == 0) {
    bVar2 = uVar1 < 0x10000;
  }
  if (!bVar2) {
    uVar1 = 0xffff;
  }
  return uVar1;
}
