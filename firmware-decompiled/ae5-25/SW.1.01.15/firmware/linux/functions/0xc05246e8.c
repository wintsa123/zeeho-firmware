// 功能：将调用转交给 disk_check_events。
// 名称：disk_events_workfn
// 地址：0xc05246e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_events_workfn(int param_1)

{
  disk_check_events(param_1 + -0x28,param_1 + -8);
  return;
}
