// 功能：通过过程链接表转发对 phonebook_db_close 的调用。
// 名称：phonebook_db_close
// 地址：0x2f950
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void phonebook_db_close(void)

{
  phonebook_db_close();
  return;
}
