// 功能：功能未能确认；函数体调用了 FUN_000163b4。
// 名称：FUN_000164a8
// 地址：0x164a8
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000164a8(int *param_1)

{
  if (0 < *param_1) {
    FUN_000163b4(param_1[1],param_1 + 2);
    *param_1 = 0;
  }
  return;
}
