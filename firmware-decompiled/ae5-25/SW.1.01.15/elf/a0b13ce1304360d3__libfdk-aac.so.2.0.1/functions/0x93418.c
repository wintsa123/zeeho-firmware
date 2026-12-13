// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00093418
// 地址：0x93418
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00093418(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x310);
}
