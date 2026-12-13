// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0002490c
// 地址：0x2490c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0002490c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)*param_1;
  while (param_1 != puVar1) {
    puVar2 = (undefined4 *)*puVar1;
    FUN_00022d74(puVar1 + 4);
    operator_delete(puVar1);
    puVar1 = puVar2;
  }
  return;
}
