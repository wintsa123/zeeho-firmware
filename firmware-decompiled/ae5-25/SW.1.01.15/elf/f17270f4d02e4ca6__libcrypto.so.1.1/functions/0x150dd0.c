// 功能：功能未能确认；可见对 pthread_once 的调用。
// 名称：FUN_00150dd0
// 地址：0x150dd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00150dd0(void)

{
  int iVar1;

  iVar1 = pthread_once((pthread_once_t *)&DAT_001de348,(__init_routine *)&LAB_00150cb0_1);
  return iVar1 == 0;
}
