// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__gnu_satfractdqudq
// 地址：0x420d5ad8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractdqudq(uint param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  return CONCAT44(param_2 * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}
