// 功能：功能未能确认；函数体调用了 FUN_0017b20c。
// 名称：FUN_00184aa0
// 地址：0x184aa0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00184aa0(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_2 + param_3 * 8;
  FUN_0017b20c(param_1,param_2,0x20,param_3);
  FUN_0017b20c(param_1 + 0x10,param_2 + 0x10,0x20,param_3);
  FUN_0017b20c(param_1 + 0x100,iVar1,0x20,param_3);
  FUN_0017b20c(param_1 + 0x110,iVar1 + 0x10,0x20,param_3);
  return;
}
