// 功能：功能未能确认；可见对 pthread_mutex_trylock 的调用。
// 名称：FUN_00073cfc
// 地址：0x73cfc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_00073cfc(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = pthread_mutex_trylock(param_1);
  return iVar1 == 0;
}
