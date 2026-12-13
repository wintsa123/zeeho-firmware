// 功能：调用 pthread_join 等待线程结束。
// 名称：FUN_001b1494
// 地址：0x1b1494
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001b1494(undefined4 *param_1)

{
  int iVar1;

  iVar1 = pthread_join(*(pthread_t *)*param_1,(void **)0x0);
  (*DAT_003624e0)(*param_1);
  *param_1 = 0;
  return iVar1 == 0;
}
