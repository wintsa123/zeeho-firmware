// 功能：功能未能确认；可见对 sqlite3_vfs_find 的调用。
// 名称：sqlite3_sleep
// 地址：0x28a9c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int sqlite3_sleep(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = sqlite3_vfs_find(0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (**(code **)(iVar1 + 0x3c))(iVar1,param_1 * 1000);
    iVar2 = iVar2 / 1000;
  }
  return iVar2;
}
