// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_000e29fc
// 地址：0xe29fc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e29fc(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if (param_3 == 0) {
    return;
  }
  puVar2 = (undefined1 *)(param_2 + -1);
  puVar1 = (undefined1 *)(param_1 + -1);
  do {
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
  } while (puVar2 != (undefined1 *)(param_2 + param_3 + -1));
  return;
}
