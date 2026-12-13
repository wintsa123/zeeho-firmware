// 功能：调用 pthread_join 等待线程结束。
// 名称：FUN_00022648
// 地址：0x22648
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00022648(undefined4 *param_1)

{
  int iVar1;

  iVar1 = pthread_join(*(pthread_t *)*param_1,(void **)0x0);
  (*DAT_00075874)(*param_1);
  *param_1 = 0;
  return iVar1 == 0;
}
