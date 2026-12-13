// 功能：功能未能确认；函数体调用了 FUN_00297334、FUN_00297214。
// 名称：CsrTmBlueCoreTmBlueCoreMsgHandler
// 地址：0x2973d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTmBlueCoreMsgHandler(int param_1)

{
  if (**(short **)(param_1 + 0x24) == 0) {
    FUN_00297334();
    return;
  }
  if (**(short **)(param_1 + 0x24) == -0x7ff0) {
    FUN_00297214();
    return;
  }
  return;
}
