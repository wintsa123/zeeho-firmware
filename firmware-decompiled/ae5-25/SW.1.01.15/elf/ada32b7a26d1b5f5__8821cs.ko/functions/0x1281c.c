// 功能：重置 securitypriv_hdl。
// 名称：reset_securitypriv_hdl
// 地址：0x1281c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void reset_securitypriv_hdl(void)

{
  rtw_reset_securitypriv();
  return;
}
