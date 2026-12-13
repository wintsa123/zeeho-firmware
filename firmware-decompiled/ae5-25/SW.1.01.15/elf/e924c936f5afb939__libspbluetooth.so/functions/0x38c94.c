// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_00038c94
// 地址：0x38c94
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

int FUN_00038c94(void *param_1,int param_2,void *param_3)

{
  size_t __n;

  __n = param_2 - (int)param_1;
  if (0 < (int)__n) {
    param_3 = memmove(param_3,param_1,__n);
  }
  return (int)param_3 + __n;
}
