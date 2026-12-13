// 功能：功能未能确认；可见调用方 QDateTime::timeZoneAbbreviation。
// 名称：FUN_414f57de
// 地址：0x414f57de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f57de(int *param_1)

{
  int iVar1;
  int iVar2;

  if ((*param_1 != 0) && (*(int *)(*param_1 + 4) != 1)) {
    iVar1 = FUN_41516960();
    FUN_414f55b6(iVar1 + 4);
    iVar2 = FUN_414d552c(*param_1 + 4);
    if ((iVar2 == 0) && ((int *)*param_1 != (int *)0x0)) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
    *param_1 = iVar1;
  }
  return;
}
