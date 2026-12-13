// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__gnu_fractdauda
// 地址：0x420d4b94
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractdauda(uint param_1,int param_2)

{
  return CONCAT44(param_2 * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}
