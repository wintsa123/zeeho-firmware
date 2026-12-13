// 功能：功能未能确认；函数体调用了 FUN_00038d34、FUN_0007a0f4。
// 名称：FUN_0007a260
// 地址：0x7a260
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0007a260(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;

  FUN_00038d34(0,param_1);
  pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x14);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(param_1,param_2,param_3), iVar1 == 0)) {
    FUN_0007a0f4(param_1,param_2,param_3);
    return;
  }
  return;
}
