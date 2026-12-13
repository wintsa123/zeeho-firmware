// 功能：功能未能确认；可见将 1 写入 DAT_0003e488 的操作。
// 名称：FUN_0001c4d8
// 地址：0x1c4d8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c4d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0000e78c(&DAT_0003ef44,&DAT_0001b305,param_3,param_4,param_4);
  if (iVar1 == 0) {
    DAT_0003e488 = 1;
    return 0;
  }
  return 1;
}
