// 功能：功能未能确认；函数体调用了 FUN_00085ea8、FUN_00080c24。
// 名称：FUN_00097564
// 地址：0x97564
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097564(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_00085ea8();
  if ((iVar1 == 0) && (param_2 != 0)) {
    FUN_00080c24();
  }
  return;
}
