// 功能：功能未能确认；可见调用方 QLocalePrivate::updateSystemPrivate。
// 名称：FUN_4150212e
// 地址：0x4150212e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4150212e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)*param_1;
  if ((puVar3 != (undefined4 *)0x0) && (puVar3[1] != 1)) {
    iVar1 = FUN_41501ce4(*puVar3,*(undefined2 *)(puVar3 + 2),puVar3[1],puVar3,param_4);
    FUN_414d7b82(iVar1 + 4);
    iVar2 = FUN_414d552c(*param_1 + 4);
    if ((iVar2 == 0) && ((void *)*param_1 != (void *)0x0)) {
      operator_delete((void *)*param_1);
    }
    *param_1 = iVar1;
  }
  return;
}
