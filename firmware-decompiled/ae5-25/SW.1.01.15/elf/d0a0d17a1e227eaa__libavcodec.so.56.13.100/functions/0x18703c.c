// 功能：功能未能确认；函数体调用了 FUN_00178608。
// 名称：FUN_0018703c
// 地址：0x18703c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018703c(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_1 + param_3 * 8;
  FUN_00178608();
  FUN_00178608(param_1 + 0x10,param_2 + 0x10,param_3,0x20);
  FUN_00178608(iVar1,param_2 + 0x100,param_3,0x20);
  FUN_00178608(iVar1 + 0x10,param_2 + 0x110,param_3,0x20);
  return;
}
