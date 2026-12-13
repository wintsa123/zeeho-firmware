// 功能：功能未能确认；可见对 BN_init、ERR_get_next_error_library 的调用。
// 名称：FUN_000114e0
// 地址：0x114e0
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

bool FUN_000114e0(undefined4 param_1,BIGNUM *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,BIGNUM *param_7,BN_CTX *param_8)

{
  int iVar1;
  bool bVar2;
  BIGNUM BStack_34;

  BN_init(&BStack_34);
  if (DAT_00019ee0 == 0) {
    if (DAT_00019edc == 0) {
      DAT_00019edc = ERR_get_next_error_library();
    }
    bVar2 = false;
    ERR_put_error(DAT_00019edc,0x67,0x69,"e_nuron.c",0xc1);
  }
  else {
    iVar1 = (*DAT_00019ee4)(param_2,param_3,param_4,param_7);
    if (iVar1 != 0) {
      if (DAT_00019ee0 == 0) {
        if (DAT_00019edc == 0) {
          DAT_00019edc = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_00019edc,0x67,0x69,"e_nuron.c",0xc1);
      }
      else {
        iVar1 = (*DAT_00019ee4)(&BStack_34,param_5,param_6,param_7);
        if (iVar1 != 0) {
          iVar1 = BN_mod_mul(param_2,param_2,&BStack_34,param_7,param_8);
          bVar2 = iVar1 != 0;
          goto LAB_0001153c;
        }
      }
    }
    bVar2 = false;
  }
LAB_0001153c:
  BN_free(&BStack_34);
  return bVar2;
}
