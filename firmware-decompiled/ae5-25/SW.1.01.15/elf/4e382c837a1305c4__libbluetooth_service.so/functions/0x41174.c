// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_00041174
// 地址：0x41174
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

int FUN_00041174(void *param_1,int param_2,void *param_3)

{
  size_t __n;

  __n = param_2 - (int)param_1;
  if (0 < (int)__n) {
    param_3 = memmove(param_3,param_1,__n);
  }
  return (int)param_3 + __n;
}
