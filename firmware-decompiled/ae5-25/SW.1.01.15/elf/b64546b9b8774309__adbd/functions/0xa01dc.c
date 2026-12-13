// 功能：功能未能确认；函数体调用了 FUN_000a012c、FUN_0002963a。
// 名称：FUN_000a01dc
// 地址：0xa01dc
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a01dc(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000a012c(param_1,param_2);
  if (0 < iVar1) {
    FUN_0002963a(param_2 + 0x10,1,3,"cms_lib.c",499);
  }
  return iVar1;
}
