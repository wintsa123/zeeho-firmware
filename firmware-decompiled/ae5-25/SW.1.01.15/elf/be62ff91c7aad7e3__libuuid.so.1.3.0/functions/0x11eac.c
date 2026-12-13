// 功能：功能未能确认；可见对 open64、fcntl64 的调用。
// 名称：FUN_00011eac
// 地址：0x11eac
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

int FUN_00011eac(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = open64("/dev/urandom",0x80000);
  if (iVar1 == -1) {
    iVar1 = open64("/dev/random",0x80800);
  }
  if ((iVar1 < 0) || (uVar2 = fcntl64(iVar1,1), (int)uVar2 < 0)) {
    FUN_00011e18();
    return iVar1;
  }
  fcntl64(iVar1,2,uVar2 | 1);
  FUN_00011e18();
  return iVar1;
}
