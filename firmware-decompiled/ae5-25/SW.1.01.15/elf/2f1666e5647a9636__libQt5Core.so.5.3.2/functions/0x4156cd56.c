// 功能：功能未能确认；函数体调用了 FUN_4156cd38。
// 名称：FUN_4156cd56
// 地址：0x4156cd56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156cd56(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  if ((iVar1 == param_2) || (*param_1 = param_2, iVar1 == 0)) {
    return;
  }
  FUN_4156cd38();
  return;
}
