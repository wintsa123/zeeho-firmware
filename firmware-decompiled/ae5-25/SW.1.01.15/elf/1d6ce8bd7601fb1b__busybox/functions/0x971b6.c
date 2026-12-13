// 功能：功能未能确认；函数体调用了 FUN_00085074、FUN_00097188。
// 名称：FUN_000971b6
// 地址：0x971b6
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000971b6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00085074(param_1,0);
  iVar2 = iVar1;
  if (-1 < iVar1) {
    iVar2 = FUN_00097188(iVar1,param_2,param_3);
    FUN_0009ea74(iVar1);
  }
  return iVar2;
}
