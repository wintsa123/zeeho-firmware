// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_41519246
// 地址：0x41519246
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41519246(void *param_1,int param_2,void *param_3)

{
  if ((param_3 == param_1) || (param_2 - (int)param_1 < 1)) {
    return;
  }
  memcpy(param_1,param_3,param_2 - (int)param_1);
  return;
}
