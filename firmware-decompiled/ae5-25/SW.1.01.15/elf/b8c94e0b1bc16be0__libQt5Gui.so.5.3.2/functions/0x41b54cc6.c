// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_41b54cc6
// 地址：0x41b54cc6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b54cc6(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
