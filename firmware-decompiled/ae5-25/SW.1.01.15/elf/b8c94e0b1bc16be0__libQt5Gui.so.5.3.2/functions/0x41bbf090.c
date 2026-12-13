// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：FUN_41bbf090
// 地址：0x41bbf090
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41bbf090(void *param_1,void *param_2,void *param_3)

{
  if (param_2 != param_1) {
    param_3 = memmove(param_3,param_1,(int)param_2 - (int)param_1);
  }
  return (int)param_3 + ((int)param_2 - (int)param_1);
}
