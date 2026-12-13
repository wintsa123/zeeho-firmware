// 功能：功能未能确认；通过 *param_1 + 0x10 处的函数指针间接调用。
// 名称：mbedtls_md_hmac_reset
// 地址：0x2b86c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_md_hmac_reset(int *param_1)

{
  int iVar1;
  int iVar2;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (iVar2 = param_1[2], iVar2 == 0)) {
    iVar1 = -0x5100;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1[1]);
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0002b892. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1[1],iVar2,*(undefined4 *)(*param_1 + 0xc));
      return iVar2;
    }
  }
  return iVar1;
}
