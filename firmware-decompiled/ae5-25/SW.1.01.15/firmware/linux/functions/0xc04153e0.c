// 功能：功能未能确认。
// 名称：sp_power_off
// 地址：0xc04153e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sp_power_off(void)

{
  do {
    (*DAT_c078d018)();
  } while( true );
}
