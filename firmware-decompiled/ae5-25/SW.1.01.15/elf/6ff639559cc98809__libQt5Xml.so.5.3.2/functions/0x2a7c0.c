// 功能：功能未能确认；函数体调用了 FUN_0002a790。
// 名称：FUN_0002a7c0
// 地址：0x2a7c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002a7c0(int *param_1)

{
  int iVar1;

  FUN_0002a790();
  FUN_0002a790(param_1);
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0xc + *(int *)(iVar1 + 0xc) + -0xc;
}
