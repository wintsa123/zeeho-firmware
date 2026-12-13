// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_4154a8f8
// 地址：0x4154a8f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154a8f8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = param_2;
  while ((piVar3 = piVar2 + 1, *piVar2 == 0 ||
         (iVar1 = (**(code **)(*(int *)*param_1 + 8))((int *)*param_1,piVar2,1), iVar1 != 0))) {
    piVar2 = piVar3;
    if (param_2 + 0x80 == piVar3) {
      return 1;
    }
  }
  return 0;
}
