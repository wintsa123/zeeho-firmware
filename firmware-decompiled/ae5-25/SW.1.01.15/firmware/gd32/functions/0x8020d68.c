// 功能：清除状态机临时标记，事件 0x10 另调用 0x803c510。
// 名称：FUN_08020d68
// 地址：0x8020d68
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020d68(int param_1)

{
  FUN_08020d38();
  if (param_1 == 0x10) {
    FUN_0803c510();
  }
  return;
}
