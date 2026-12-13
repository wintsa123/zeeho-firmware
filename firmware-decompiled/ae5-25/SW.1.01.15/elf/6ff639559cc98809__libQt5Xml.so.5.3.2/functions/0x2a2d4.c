// 功能：功能未能确认；函数体调用了 FUN_0002a186、FUN_00029c28。
// 名称：FUN_0002a2d4
// 地址：0x2a2d4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002a2d4(int *param_1,undefined4 param_2)

{
  int iVar1;

  FUN_0002a186();
  iVar1 = FUN_00029c28(*param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = *param_1 + 8;
  }
  return iVar1;
}
