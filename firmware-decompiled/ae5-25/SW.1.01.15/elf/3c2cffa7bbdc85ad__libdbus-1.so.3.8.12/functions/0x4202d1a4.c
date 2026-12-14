// 功能：实现 dbus_shutdown：清理、释放相关资源或注销对象；调用 dbus_free、FUN_420306d8、FUN_420306e8，操作全局量 DAT_420494bc、DAT_4204941c，包含循环遍历。
// 名称：dbus_shutdown
// 地址：0x4202d1a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_shutdown(void)

{
  int *piVar1;

  piVar1 = DAT_420494bc;
  while (piVar1 != (int *)0x0) {
    DAT_420494bc = (int *)*piVar1;
    (*(code *)piVar1[1])(piVar1[2]);
    dbus_free(piVar1);
    piVar1 = DAT_420494bc;
  }
  DAT_420494bc = piVar1;
  FUN_420306d8();
  DAT_4204941c = DAT_4204941c + 1;
  FUN_420306e8();
  return;
}
