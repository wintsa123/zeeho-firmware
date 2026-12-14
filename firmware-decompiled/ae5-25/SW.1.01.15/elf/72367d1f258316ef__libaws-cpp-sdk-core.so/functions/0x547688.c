// 功能：AWS ECC 密钥对新建从 asn1；入参 param_1、param_2，主要调用 aws_der_decoder_new、aws_der_decoder_load_ecc_key_pair、aws_ecc_key_pair_new_from_public_key、aws_mem_calloc，返回状态码（0 成功、-1 失败等）。
// 名称：aws_ecc_key_pair_new_from_asn1
// 地址：0x547688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_ecc_key_pair_new_from_asn1(undefined4 param_1,long *param_2)

{
  int iVar1;
  EC_KEY *pEVar2;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 *local_14;

  local_14 = (undefined4 *)0x0;
  local_50 = param_2;
  local_4c = param_1;
  local_18 = aws_der_decoder_new(param_1,*param_2,param_2[1]);
  if (local_18 == 0) {
    return (undefined4 *)0x0;
  }
  iVar1 = aws_der_decoder_load_ecc_key_pair(local_18,&local_24,&local_2c,&local_34,&local_38);
  if (iVar1 == 0) {
    if (local_30 == 0) {
      local_14 = (undefined4 *)
                 aws_ecc_key_pair_new_from_public_key(local_4c,local_38,&local_24,&local_2c);
      if (local_14 != (undefined4 *)0x0) goto LAB_005477fe;
    }
    else {
      local_1c = (undefined4 *)aws_mem_calloc(local_4c,1,0x58);
      local_1c[2] = local_38;
      pEVar2 = d2i_ECPrivateKey((EC_KEY **)(local_1c + 0x15),(uchar **)(local_50 + 1),*local_50);
      if (pEVar2 != (EC_KEY *)0x0) {
        *local_1c = local_4c;
        local_1c[0x13] = &PTR_FUN_00547038_1_00687854;
        local_1c[0x14] = local_1c;
        FUN_00546fd6(local_1c + 1,1);
        local_14 = local_1c;
        memset(&local_48,0,0x10);
        if (local_20 != 0) {
          aws_byte_buf_from_array(&local_60,local_20,local_24);
          local_48 = local_60;
          uStack_44 = uStack_5c;
          uStack_40 = uStack_58;
          uStack_3c = uStack_54;
          iVar1 = aws_byte_buf_init_copy(local_14 + 7,local_4c,&local_48);
          if (iVar1 != 0) goto LAB_00547816;
        }
        if (local_28 != 0) {
          aws_byte_buf_from_array(&local_60,local_28,local_2c);
          local_48 = local_60;
          uStack_44 = uStack_5c;
          uStack_40 = uStack_58;
          uStack_3c = uStack_54;
          iVar1 = aws_byte_buf_init_copy(local_14 + 0xb,local_4c,&local_48);
          if (iVar1 != 0) goto LAB_00547816;
        }
        if (local_30 != 0) {
          aws_byte_buf_from_array(&local_60,local_30,local_34);
          local_48 = local_60;
          uStack_44 = uStack_5c;
          uStack_40 = uStack_58;
          uStack_3c = uStack_54;
          iVar1 = aws_byte_buf_init_copy(local_14 + 0xf,local_4c,&local_48);
          if (iVar1 != 0) goto LAB_00547816;
        }
LAB_005477fe:
        aws_der_decoder_destroy(local_18);
        return local_14;
      }
      aws_mem_release(local_4c,local_1c);
      FUN_00546fbc(0x1c01);
    }
  }
LAB_00547816:
  aws_der_decoder_destroy(local_18);
  FUN_00547038(local_14);
  return (undefined4 *)0x0;
}
