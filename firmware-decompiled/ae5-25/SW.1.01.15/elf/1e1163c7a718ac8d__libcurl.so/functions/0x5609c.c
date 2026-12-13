// 功能：功能未能确认；通过 DAT_00076d34 + 0x30 处的函数指针间接调用。
// 名称：FUN_0005609c
// 地址：0x5609c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0005609c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((DAT_00076d34 == &DAT_00074dbc) && (DAT_00076d38 != 0)) &&
     (iVar1 = FUN_00055e3c(), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x000560ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(DAT_00076d34 + 0x30))(param_1,param_2);
    return uVar2;
  }
  return 2;
}
