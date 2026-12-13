// 功能：功能未能确认；可见调用方 std::vector::~vector。
// 名称：FUN_00018b22
// 地址：0x18b22
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void FUN_00018b22(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}
