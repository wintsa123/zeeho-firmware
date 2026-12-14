// 功能：实现 EVP_PKEY_public_check：检查条件或比较数据并返回判断结果；调用 ERR_put_error，使用字符串 "crypto/evp/pmeth_gn.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_public_check
// 地址：0x110810
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_PKEY_public_check(int *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;

  iVar2 = param_1[2];
  if (iVar2 == 0) {
    ERR_put_error(6,0xbe,0x9a,"crypto/evp/pmeth_gn.c",200);
    uVar1 = 0;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x78);
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) ||
       ((*(int *)(iVar2 + 0xc) != 0 &&
        (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 0xc) + 0x78),
        UNRECOVERED_JUMPTABLE != (code *)0x0)))) {
                    /* WARNING: Could not recover jumptable at 0x00110826. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(iVar2);
      return uVar1;
    }
    ERR_put_error(6,0xbe,0x96,"crypto/evp/pmeth_gn.c",0xd2);
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
