// 功能：功能未能确认；通过 param_1 + 0xc 处的函数指针间接调用。
// 名称：FUN_00078a80
// 地址：0x78a80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00078a80(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0xc) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00078a8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x28));
  return uVar1;
}
