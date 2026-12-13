// 功能：功能未能确认；通过 *param_1 + 200 处的函数指针间接调用。
// 名称：FUN_000ca644
// 地址：0xca644
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca644(int *param_1)

{
  undefined4 uVar1;

  if (*(code **)(*param_1 + 200) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x000ca64c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 200))();
  return uVar1;
}
