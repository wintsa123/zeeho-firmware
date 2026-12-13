// 功能：功能未能确认；可见对 accept、__errno_location 的调用。
// 名称：FUN_0001296e
// 地址：0x1296e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001296e(int param_1)

{
  int *piVar1;
  int __fd;
  int iVar2;
  socklen_t local_28 [2];
  sockaddr sStack_20;

  local_28[0] = 0x10;
  while (__fd = accept(param_1,&sStack_20,local_28), __fd == -1) {
    piVar1 = __errno_location();
    if (*piVar1 != 4) {
      return;
    }
  }
  if (__fd < 0) {
    return;
  }
  fcntl(__fd,2,1);
  local_28[1] = 0x10000;
  setsockopt(__fd,1,8,local_28 + 1,4);
  iVar2 = FUN_00019848(__fd);
  if (iVar2 == 0) {
    close(__fd);
    return;
  }
  FUN_0001a290();
  return;
}
