// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__gnu_fractunsdqdi
// 地址：0x420d7e64
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractunsdqdi(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 < 0) {
    if (param_2 * 2 + (uint)CARRY4(param_1,param_1) == 0 && (param_1 & 0x7fffffff) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  uVar2 = param_2 >> 0x1f;
  return CONCAT44(uVar2 + CARRY4(uVar1,uVar2),uVar1 + uVar2);
}
