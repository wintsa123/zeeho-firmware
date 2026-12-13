// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_00017db4
// 地址：0x17db4
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017db4(void)

{
  char *__s;

  FUN_00017bd0();
  __s = (char *)(DAT_0003233c + 8);
  DAT_00032340 = strlen(__s);
  DAT_000323d0 = DAT_00032340;
  memcpy(&DAT_000333e8,__s,DAT_00032340);
  FUN_00017d4c();
  return;
}
