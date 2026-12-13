// 功能：功能未能确认；函数体调用了 FUN_0002327a、FUN_00022d3c。
// 名称：FUN_000245e8
// 地址：0x245e8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000245e8(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = FUN_0002327a(param_1 + 0xc4,param_2 | 1);
  iVar3 = 0;
  if (uVar2 != 0) {
    uVar1 = ~DAT_0003ef20;
    iVar3 = FUN_00022d3c();
    iVar3 = (uVar2 & uVar1) + iVar3 * 0x1000;
    FUN_00024518(param_1,iVar3,param_2,param_3);
  }
  return iVar3;
}
