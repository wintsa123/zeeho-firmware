// 功能：功能未能确认；通过 DAT_00076d34 + 0x10 处的函数指针间接调用。
// 名称：FUN_000560d8
// 地址：0x560d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000560d8(void)

{
  int iVar1;
  undefined4 uVar2;

  if (((DAT_00076d34 == &DAT_00074dbc) && (DAT_00076d38 != 0)) &&
     (iVar1 = FUN_00055e3c(), iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00056102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(DAT_00076d34 + 0x10))();
    return uVar2;
  }
  return 1;
}
