// 功能：电源超时回调，由 0x803f018 登记，向状态机提交事件 0x18。
// 名称：FUN_0803f00c
// 地址：0x803f00c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f00c(void)

{
  FUN_08020e20(0x18);
  return;
}
