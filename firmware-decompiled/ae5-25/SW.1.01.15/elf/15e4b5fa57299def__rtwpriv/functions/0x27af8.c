// 功能：功能未能确认；函数体调用了 FUN_000279c8、FUN_00027d4c。
// 名称：FUN_00027af8
// 地址：0x27af8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00027af8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;

  if ((((param_5 == 1) &&
       ((iVar1 = FUN_000279c8(&DAT_0003e550,&DAT_0003e528,param_1,param_2,param_3,param_4),
        iVar1 != 0 || (iVar1 = FUN_00027d4c(param_1,param_2,param_4), iVar1 != 0)))) ||
      (iVar1 = FUN_000279c8(&DAT_0003e500,&DAT_0003e578,param_1,param_2,param_3,param_4), iVar1 != 0
      )) || (((iVar1 = FUN_00027f9c(param_1,param_2,param_4), iVar1 != 0 || (param_5 != 2)) ||
             (iVar1 = FUN_000279c8(&DAT_0003e550,&DAT_0003e528,param_1,param_2,param_3,param_4),
             iVar1 != 0)))) {
    return;
  }
  FUN_00027d4c(param_1,param_2,param_4);
  return;
}
