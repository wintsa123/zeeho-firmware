// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：__gnu_satfractdausq
// 地址：0x420d61f0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_satfractdausq(uint param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    return 0;
  }
  iVar1 = param_1 * 2;
  if (param_2 * 2 + (uint)CARRY4(param_1,param_1) != 0) {
    iVar1 = -1;
  }
  return iVar1;
}
