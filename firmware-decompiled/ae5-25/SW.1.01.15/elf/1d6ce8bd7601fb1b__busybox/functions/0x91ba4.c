// 功能：功能未能确认；函数体调用了 FUN_00091346、FUN_0002c6bc。
// 名称：FUN_00091ba4
// 地址：0x91ba4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091ba4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00091346(param_1,param_2 + 0x13,param_3,param_4,param_4);
  if (iVar1 != 0) {
    FUN_0002c6bc(iVar1,param_3);
    FUN_0008603c(iVar1);
  }
  return 0;
}
