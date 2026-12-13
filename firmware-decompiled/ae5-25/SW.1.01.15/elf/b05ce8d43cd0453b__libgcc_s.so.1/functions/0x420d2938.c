// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__gnu_addudq3
// 地址：0x420d2938
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_addudq3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44(param_2 + param_4 + (uint)CARRY4(param_1,param_3),param_1 + param_3);
}
