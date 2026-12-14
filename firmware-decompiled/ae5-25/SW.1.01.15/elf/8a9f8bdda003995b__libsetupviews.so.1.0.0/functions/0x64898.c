// 功能：Qt 资源初始化：调用 qInitResources_setupres 注册 setupres 资源并登记退出清理。
// 名称：_INIT_2
// 地址：0x64898
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  undefined4 in_r3;

  qInitResources_setupres();
  __aeabi_atexit(0x18d74c,0xa3c35,&DAT_0018d72c,in_r3);
  return;
}
