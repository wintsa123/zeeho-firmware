// 功能：功能未能确认；函数体调用了 FUN_00019d2c、FUN_0003cdc0。
// 名称：FUN_0003d330
// 地址：0x3d330
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003d330(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = FUN_00019d2c(param_3);
  FUN_0003cdc0(param_1,iVar2 + 0x248,"%s",uVar1);
  return;
}
