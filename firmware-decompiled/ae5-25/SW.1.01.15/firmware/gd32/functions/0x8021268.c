// 功能：缓存输入标志，为 1 时向状态机提交事件 3。
// 名称：FUN_08021268
// 地址：0x8021268
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08021268(int param_1)

{
  DAT_20005547 = (undefined1)param_1;
  if (param_1 == 1) {
    FUN_08020e20(3);
  }
  return;
}
