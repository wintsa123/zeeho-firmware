// 功能：功能未能确认；可见对 testing::internal::posix::GetEnv、strcmp 的调用。
// 名称：FUN_000a5f30
// 地址：0xa5f30
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool FUN_000a5f30(void)

{
  char *__s1;
  int iVar1;
  bool bVar2;

  __s1 = (char *)testing::internal::posix::GetEnv("TESTBRIDGE_TEST_RUNNER_FAIL_FAST");
  if (__s1 == (char *)0x0) {
    bVar2 = false;
  }
  else {
    iVar1 = strcmp(__s1,"1");
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}
