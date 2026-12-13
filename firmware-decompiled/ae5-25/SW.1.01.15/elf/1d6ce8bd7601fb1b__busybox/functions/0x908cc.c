// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_00097610。
// 名称：FUN_000908cc
// 地址：0x908cc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000908cc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = FUN_0008b934(param_3);
  iVar2 = FUN_0008b934(param_4);
  iVar3 = FUN_0008b934(param_1);
  uVar4 = FUN_00097610(param_2 * (iVar2 - iVar1) + iVar3 + 1);
  uVar5 = uVar4;
  while (iVar3 = FUN_0008be0c(param_1,param_3), iVar3 != 0) {
    uVar5 = FUN_0008f5c0(uVar5,param_1,iVar3 - param_1);
    uVar5 = FUN_0008f5c0(uVar5,param_4,iVar2);
    param_1 = iVar3 + iVar1;
  }
  FUN_0008b908(uVar5,param_1);
  return uVar4;
}
