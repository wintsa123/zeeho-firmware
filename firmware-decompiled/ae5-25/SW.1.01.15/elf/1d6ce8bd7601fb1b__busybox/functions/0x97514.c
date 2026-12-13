// 功能：功能未能确认；函数体调用了 FUN_0008b914、FUN_00080c24。
// 名称：FUN_00097514
// 地址：0x97514
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00097514(int param_1)

{
  int iVar1;
  int extraout_r3;

  iVar1 = 0;
  if ((param_1 != 0) && (iVar1 = FUN_0008b914(), iVar1 == 0)) {
    FUN_00080c24();
    iVar1 = extraout_r3;
  }
  return iVar1;
}
