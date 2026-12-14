// 功能：AWS ECC 密钥对新建生成随机数；入参 param_1、param_2，主要调用 aws_mem_calloc、FUN_00546ff2、EC_KEY_new_by_curve_name、FUN_00546fd6，返回状态码（0 成功、-1 失败等）。
// 名称：aws_ecc_key_pair_new_generate_random
// 地址：0x54742c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_ecc_key_pair_new_generate_random(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  EC_KEY *pEVar3;
  EC_POINT *pEVar4;
  EC_GROUP *pEVar5;
  BIGNUM *a;
  int iVar6;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x58);
  iVar2 = FUN_00546ff2(param_2);
  pEVar3 = EC_KEY_new_by_curve_name(iVar2);
  puVar1[0x15] = pEVar3;
  puVar1[2] = param_2;
  *puVar1 = param_1;
  puVar1[0x13] = &PTR_FUN_00547038_1_00687854;
  puVar1[0x14] = puVar1;
  FUN_00546fd6(puVar1 + 1,1);
  iVar2 = EC_KEY_generate_key((EC_KEY *)puVar1[0x15]);
  if (iVar2 == 1) {
    pEVar4 = EC_KEY_get0_public_key((EC_KEY *)puVar1[0x15]);
    pEVar5 = EC_KEY_get0_group((EC_KEY *)puVar1[0x15]);
    a = EC_KEY_get0_private_key((EC_KEY *)puVar1[0x15]);
    iVar6 = BN_num_bits(a);
    iVar2 = iVar6 + 0xe;
    if (-1 < iVar6 + 7) {
      iVar2 = iVar6 + 7;
    }
    iVar6 = aws_byte_buf_init(puVar1 + 0xf,param_1,iVar2 >> 3);
    if (iVar6 == 0) {
      BN_bn2bin(a,(uchar *)puVar1[0x10]);
      puVar1[0xf] = iVar2 >> 3;
      iVar2 = FUN_00547176(puVar1,pEVar5,pEVar4);
      if (iVar2 == 0) {
        return puVar1;
      }
    }
  }
  FUN_00547038(puVar1);
  return (undefined4 *)0x0;
}
