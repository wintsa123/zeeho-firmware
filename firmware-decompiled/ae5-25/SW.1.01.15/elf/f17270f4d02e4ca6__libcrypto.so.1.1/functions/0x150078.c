// 功能：功能未能确认；通过 *param_1 + 0xc 处的函数指针间接调用。
// 名称：OSSL_STORE_vctrl
// 地址：0x150078
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_vctrl(int *param_1)

{
  undefined4 uVar1;

  if (*(code **)(*param_1 + 0xc) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00150080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1[1]);
  return uVar1;
}
