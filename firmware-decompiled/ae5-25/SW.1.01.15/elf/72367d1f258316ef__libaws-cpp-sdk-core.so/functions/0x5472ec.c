// 功能：AWS ECC 密钥对新建从私钥实现；入参 param_1、param_2、param_3，主要调用 aws_ecc_key_coordinate_byte_size_from_curve_name、aws_mem_calloc、FUN_00546ff2、EC_KEY_new_by_curve_name，返回处理结果（日志/常量 "Failed to set openssl private key"）。
// 名称：aws_ecc_key_pair_new_from_private_key_impl
// 地址：0x5472ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_ecc_key_pair_new_from_private_key_impl(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  EC_KEY *pEVar4;
  BIGNUM *prv;
  undefined4 *puVar5;

  iVar1 = aws_ecc_key_coordinate_byte_size_from_curve_name(param_2);
  if (iVar1 == *param_3) {
    puVar5 = (undefined4 *)aws_mem_calloc(param_1,1,0x58);
    iVar1 = FUN_00546ff2(param_2);
    pEVar4 = EC_KEY_new_by_curve_name(iVar1);
    puVar5[0x15] = pEVar4;
    puVar5[2] = param_2;
    *puVar5 = param_1;
    puVar5[0x13] = &PTR_FUN_00547038_1_00687854;
    puVar5[0x14] = puVar5;
    FUN_00546fd6(puVar5 + 1,1);
    aws_byte_buf_init_copy_from_cursor(puVar5 + 0xf,param_1,*param_3,param_3[1]);
    prv = BN_bin2bn((uchar *)puVar5[0x10],puVar5[0xf],(BIGNUM *)0x0);
    iVar1 = EC_KEY_set_private_key((EC_KEY *)puVar5[0x15],prv);
    if (iVar1 == 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1c01), 1 < uVar3))
      {
        (**(code **)*piVar2)(piVar2,2,0x1c01,"Failed to set openssl private key");
      }
      FUN_00546fbc(0x22);
      BN_free(prv);
      FUN_00547038(puVar5);
      puVar5 = (undefined4 *)0x0;
    }
    else {
      BN_free(prv);
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x1c01), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x1c01,"Private key length does not match curve\'s expected length");
    }
    FUN_00546fbc(0x1c02);
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}
