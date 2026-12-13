// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__gnu_fractunsdqhi
// 地址：0x420d7e18
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractunsdqhi(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 + (param_2 >> 0x1f) & 0xffff;
}
