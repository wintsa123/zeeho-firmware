// 功能：功能未能确认；函数体调用了 FUN_000150ee。
// 名称：FUN_000169e6
// 地址：0x169e6
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

int * FUN_000169e6(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_000150ee();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
