// 功能：从 DER 解码器读取 ECC 密钥对：解析算法 OID、曲线参数及公私钥坐标；入参 param_1、param_2、param_3、param_4、param_5，主要调用 aws_der_decoder_next、aws_der_decoder_tlv_type、aws_der_decoder_tlv_blob、aws_ecc_curve_name_from_oid，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_decoder_load_ecc_key_pair
// 地址：0x545564
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_der_decoder_load_ecc_key_pair
          (undefined4 param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [8];
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined4 local_44;
  undefined1 auStack_3c [8];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  char local_9;

  local_50 = param_4;
  local_4c = param_3;
  local_48 = param_2;
  local_44 = param_1;
  memset(param_2,0,8);
  memset(local_4c,0,8);
  memset(local_50,0,8);
  memset(&local_2c,0,8);
  memset(&local_34,0,8);
  local_9 = '\0';
  local_10 = &local_2c;
  while (iVar1 = aws_der_decoder_next(local_44), iVar1 != 0) {
    local_24 = aws_der_decoder_tlv_type(local_44);
    if (local_24 == 6) {
      memset(auStack_3c,0,8);
      aws_der_decoder_tlv_blob(local_44,auStack_3c);
      iVar1 = aws_ecc_curve_name_from_oid(auStack_3c,param_5);
      if (iVar1 == 0) {
        local_9 = '\x01';
      }
    }
    else if ((local_24 == 3) || (local_24 == 4)) {
      aws_der_decoder_tlv_string(local_44,local_10);
      local_10 = &local_34;
    }
  }
  if (local_9 == '\x01') {
    local_1c = aws_ecc_key_coordinate_byte_size_from_curve_name(*param_5);
    local_14 = (int *)0x0;
    local_18 = (int *)0x0;
    local_20 = local_1c * 2 + 1;
    if ((local_28 != 0) && (local_2c != 0)) {
      if (local_1c == local_2c) {
        local_14 = &local_2c;
      }
      else if (local_20 == local_2c) {
        local_18 = &local_2c;
      }
    }
    if ((local_30 != 0) && (local_34 != 0)) {
      if (local_1c == local_34) {
        local_14 = &local_34;
      }
      else if (local_20 == local_34) {
        local_18 = &local_34;
      }
    }
    if ((local_14 == (int *)0x0) && (local_18 == (int *)0x0)) {
      uVar2 = FUN_00545158(0x1c01);
    }
    else {
      if (local_14 != (int *)0x0) {
        iVar1 = local_14[1];
        *local_50 = *local_14;
        local_50[1] = iVar1;
      }
      if (local_18 != (int *)0x0) {
        aws_byte_cursor_advance(auStack_58,local_18,1);
        iVar1 = local_18[1];
        *local_48 = *local_18;
        local_48[1] = iVar1;
        *local_48 = local_1c;
        local_4c[1] = local_18[1] + local_1c;
        *local_4c = local_1c;
      }
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_00545158(0x1c03);
  }
  return uVar2;
}
