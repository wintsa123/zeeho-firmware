// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00034348
// 地址：0x34348
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00034348(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return;
}
