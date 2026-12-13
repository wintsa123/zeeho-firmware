// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000493b8
// 地址：0x493b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000493b8(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 4);
}
