// 功能：功能未能确认。
// 名称：FUN_0008637c
// 地址：0x8637c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_0008637c(int param_1)

{
  if (*(int *)(param_1 + 0x208) == 0) {
    return 0;
  }
  return *(undefined8 *)(*(int *)(param_1 + 0x208) + 0x10);
}
