// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b24f6a，根据条件分支处理。
// 名称：FUN_41b251ee
// 地址：0x41b251ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b251ee(undefined4 *param_1)

{
  if (*(uint *)*param_1 < 2) {
    return;
  }
  FUN_41b24f6a(param_1,((uint *)*param_1)[1]);
  return;
}
