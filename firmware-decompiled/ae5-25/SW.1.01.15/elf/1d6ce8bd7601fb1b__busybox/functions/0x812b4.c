// 功能：功能未能确认；函数体调用了 FUN_00097a30。
// 名称：FUN_000812b4
// 地址：0x812b4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000812b4(int param_1)

{
  int iVar1;

  iVar1 = FUN_00097a30(param_1,"/dev/");
  if (iVar1 == 0) {
    iVar1 = param_1;
  }
  return iVar1;
}
