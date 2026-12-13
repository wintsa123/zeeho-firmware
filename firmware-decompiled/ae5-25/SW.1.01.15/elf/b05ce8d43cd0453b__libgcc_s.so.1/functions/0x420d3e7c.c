// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__gnu_ssaddda3
// 地址：0x420d3e7c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_ssaddda3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = param_2 + param_4 + (uint)CARRY4(param_1,param_3);
  if (((int)(param_2 ^ param_4) < 0) || (-1 < (int)(uVar2 ^ param_2))) {
    return CONCAT44(uVar2,param_1 + param_3);
  }
  if ((int)param_2 < 0) {
    uVar1 = 0;
    uVar3 = 0x80000000;
  }
  else {
    uVar1 = 0xffffffff;
    uVar3 = 0x7fffffff;
  }
  return CONCAT44(uVar3,uVar1);
}
