// 功能：处理 poweroff。
// 名称：handle_poweroff
// 地址：0xc043c0cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_poweroff(void)

{
  queue_work_on(0,0,&DAT_c080a584);
  return;
}
