// 功能：功能未能确认；可见等待线程结束的操作。
// 名称：FUN_000224a8
// 地址：0x224a8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

char FUN_000224a8(int param_1)

{
  int iVar1;
  char cVar2;

  cVar2 = *(char *)(param_1 + 8);
  if ((cVar2 == '\0') ||
     (iVar1 = pthread_join(*(pthread_t *)(param_1 + 4),(void **)0x0), iVar1 != 0)) {
    cVar2 = '\0';
  }
  else {
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return cVar2;
}
