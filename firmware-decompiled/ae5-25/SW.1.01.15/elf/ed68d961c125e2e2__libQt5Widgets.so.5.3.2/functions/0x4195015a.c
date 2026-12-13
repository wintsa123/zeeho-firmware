// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_4195015a
// 地址：0x4195015a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4195015a(void *param_1,void *param_2,void *param_3)

{
  if (param_2 != param_1) {
    param_3 = memmove(param_3,param_1,(int)param_2 - (int)param_1);
  }
  return (int)param_3 + ((int)param_2 - (int)param_1);
}
