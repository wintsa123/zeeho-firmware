// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_4158db60
// 地址：0x4158db60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4158db60(void *param_1,void *param_2,void *param_3)

{
  if (param_2 != param_1) {
    param_3 = memmove(param_3,param_1,(int)param_2 - (int)param_1);
  }
  return (int)param_3 + ((int)param_2 - (int)param_1);
}
