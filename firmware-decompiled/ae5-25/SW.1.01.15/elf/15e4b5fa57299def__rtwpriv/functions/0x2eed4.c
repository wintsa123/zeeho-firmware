// 功能：功能未能确认；函数体调用了 FUN_0002eed4。
// 名称：FUN_0002eed4
// 地址：0x2eed4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002eed4(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 4;
  while (((iVar1 = iVar2, param_2 != iVar2 &&
          (iVar1 = FUN_0002eed4(param_1,*(uint *)(param_2 + 0xc) & 0xfffffffe,param_3,param_4),
          iVar1 == iVar2)) && (iVar1 = (*param_3)(param_1,param_2,param_4), iVar1 == 0))) {
    param_2 = *(int *)(param_2 + 8);
  }
  return iVar1;
}
