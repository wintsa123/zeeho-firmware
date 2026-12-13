// 功能：功能未能确认；检查条件 param_2 == 0x501。
// 名称：FUN_08012410
// 地址：0x8012410
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012410(int param_1,uint param_2)

{
  if (param_2 == 0x501) {
    return;
  }
  *(uint *)((param_2 >> 6) + param_1) =
       *(uint *)((param_2 >> 6) + param_1) & ~(1 << (param_2 & 0x1f));
  return;
}
