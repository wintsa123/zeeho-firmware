// 功能：功能未能确认。
// 名称：__gnu_ashluqq3
// 地址：0x420d3578
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d37e6) */

uint __gnu_ashluqq3(byte param_1,uint param_2)

{
  uint uVar1;

  if ((int)param_2 < 8) {
    uVar1 = (uint)param_1 << (param_2 & 0xff) & 0xffff;
  }
  else {
    uVar1 = (uint)param_1 << 8;
  }
  return uVar1;
}
