// 功能：功能未能确认；可见将 1 写入 DAT_0015ac74 的操作。
// 名称：avrcp_get_next_cid
// 地址：0x63d94
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void avrcp_get_next_cid(void)

{
  if (DAT_0015ac74 < 0xfffe) {
    DAT_0015ac74 = DAT_0015ac74 + 1;
  }
  else {
    DAT_0015ac74 = 1;
  }
  return;
}
