// 功能：将调用转交给 up_read。
// 名称：usermodehelper_read_unlock
// 地址：0xc0429d38
// 组件：Linux
// 反编译器：Ghidra 12.2

void usermodehelper_read_unlock(void)

{
  up_read(&DAT_c08088f4);
  return;
}
