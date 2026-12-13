// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_0802028c
// 地址：0x802028c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802028c(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar2;
  undefined1 *puVar1;
  undefined1 *puVar3;

  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_1 + -1);
    puVar2 = param_2;
    do {
      puVar1 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar2;
      puVar2 = puVar1;
    } while (puVar1 != param_2 + param_3);
  }
  return;
}
