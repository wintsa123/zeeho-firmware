// 功能：功能未能确认；可见对 pthread_key_create 的调用。
// 名称：_INIT_2
// 地址：0x19c90
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  int iVar1;

  iVar1 = pthread_key_create(&DAT_00042490,FUN_0002514c + 1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("could not create thread pool destructor.");
  }
  return;
}
