// 功能：功能未能确认；通过 *param_1 + 0x1c 处的函数指针间接调用。
// 名称：FUN_415bf0be
// 地址：0x415bf0be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415bf0be(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = (**(code **)(*param_1 + 0x1c))();
  if (iVar1 == 0) {
    FUN_415bf0a8(param_1,param_2,param_3);
    return;
  }
  return;
}
