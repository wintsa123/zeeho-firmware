// 功能：功能未能确认；可见对 __mutex_init、__init_waitqueue_head 的调用。
// 名称：ps2_init
// 地址：0xc05e4824
// 组件：Linux
// 反编译器：Ghidra 12.2

void ps2_init(undefined4 *param_1,undefined4 param_2)

{
  __mutex_init(param_1 + 1,"&ps2dev->cmd_mutex",&DAT_c084aabc);
  __init_waitqueue_head(param_1 + 4,"&ps2dev->wait",&DAT_c084aabc);
  *param_1 = param_2;
  return;
}
