// 功能：功能未能确认；函数体调用了 FUN_001751b0。
// 名称：FUN_00175aa4
// 地址：0x175aa4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00175aa4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 + param_3 * 8;
  iVar2 = param_2 + param_4 * 8;
  FUN_001751b0();
  FUN_001751b0(param_1 + 0x10,param_2 + 0x10,param_3,param_4);
  FUN_001751b0(iVar1,iVar2,param_3,param_4);
  FUN_001751b0(iVar1 + 0x10,iVar2 + 0x10,param_3,param_4);
  return;
}
