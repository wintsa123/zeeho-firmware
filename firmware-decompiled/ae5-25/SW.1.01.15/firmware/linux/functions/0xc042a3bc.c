// 功能：功能未能确认；可见对 down_write、__wake_up 的调用。
// 名称：__usermodehelper_set_disable_depth
// 地址：0xc042a3bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __usermodehelper_set_disable_depth(undefined4 param_1)

{
  down_write(&DAT_c08088f4);
  DAT_c0808908 = param_1;
  __wake_up(&DAT_c0808900,3,1,0);
  up_write(&DAT_c08088f4);
  return;
}
