// 功能：功能未能确认；可见将 1 写入 DAT_c08198d8 的操作。
// 名称：get_next_ino
// 地址：0xc04a23dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_next_ino(void)

{
  DAT_c08198d8 = DAT_c08198d8 + 1;
  if (DAT_c08198d8 == 0) {
    DAT_c08198d8 = 1;
  }
  return;
}
