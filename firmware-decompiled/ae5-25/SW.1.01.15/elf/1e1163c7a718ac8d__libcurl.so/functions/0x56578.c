// 功能：功能未能确认；可见将 1 写入 DAT_00077050 的操作。
// 名称：FUN_00056578
// 地址：0x56578
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00056578(void)

{
  undefined4 uVar1;

  if (DAT_00077050 == '\0') {
    DAT_00077050 = 1;
                    /* WARNING: Could not recover jumptable at 0x00056590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(DAT_00076d34 + 0x10))();
    return uVar1;
  }
  return 1;
}
