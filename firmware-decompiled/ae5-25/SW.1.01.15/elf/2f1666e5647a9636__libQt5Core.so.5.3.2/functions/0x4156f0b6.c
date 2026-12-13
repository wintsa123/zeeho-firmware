// 功能：将调用转交给 QIODevice::write。
// 名称：FUN_4156f0b6
// 地址：0x4156f0b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156f0b6(char *param_1,int *param_2)

{
  QIODevice::write(param_1,(longlong)*(int *)(*param_2 + 4));
  return;
}
