// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_41aee14a
// 地址：0x41aee14a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41aee14a(void *param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    FUN_41aee11e();
  }
  else {
    memcpy(param_1,param_2,0x44);
  }
  return param_1;
}
