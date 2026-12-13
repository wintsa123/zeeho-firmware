// 功能：功能未能确认；通过 iVar2 + 0xc 处的函数指针间接调用。
// 名称：xfrm4_ipcomp_err
// 地址：0xc06896f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm4_ipcomp_err(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_c0802efc;
  while ((iVar2 != 0 && (iVar1 = (**(code **)(iVar2 + 0xc))(param_1,param_2), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 0x10);
  }
  return;
}
