// 功能：功能未能确认。
// 名称：__gnu_satfractunsdisa
// 地址：0x420d8648
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractunsdisa(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 << 0xf;
  bVar2 = param_2 << 0xf == 0 && param_1 >> 0x11 == 0;
  if (param_2 << 0xf == 0 && param_1 >> 0x11 == 0) {
    bVar2 = uVar1 < 0x80000000;
  }
  if (!bVar2 || param_2 >> 0x11 != 0) {
    uVar1 = 0x7fffffff;
  }
  return uVar1;
}
