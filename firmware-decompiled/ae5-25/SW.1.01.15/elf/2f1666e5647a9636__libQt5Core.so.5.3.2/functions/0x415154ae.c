// 功能：功能未能确认；可见调用方 QTimeZone::~QTimeZone。
// 名称：FUN_415154ae
// 地址：0x415154ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415154ae(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_414d552c(*param_1 + 4), iVar1 == 0)) &&
     ((int *)*param_1 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  return param_1;
}
