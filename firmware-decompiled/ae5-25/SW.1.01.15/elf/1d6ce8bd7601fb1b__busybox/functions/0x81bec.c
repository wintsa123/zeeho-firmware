// 功能：功能未能确认；函数体调用了 FUN_00081c84、FUN_000825d4。
// 名称：FUN_00081bec
// 地址：0x81bec
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00081bec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_00081c84("udp");
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_000825d4(param_1,param_2,iVar1);
    FUN_00097eec(iVar1);
  }
  iVar1 = FUN_00081c84("tcp");
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_000825d4(param_1,param_2,iVar1);
    FUN_00097eec(iVar1);
  }
  return iVar2 != 0 || iVar3 != 0;
}
