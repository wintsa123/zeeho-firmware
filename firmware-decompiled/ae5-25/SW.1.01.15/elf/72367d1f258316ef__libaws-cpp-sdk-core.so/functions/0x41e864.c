// 功能：把 ECDSA P-256 私钥候选值规范到有效范围：断言候选长度等于 P-256 坐标字节数 0x20，与阶常数常量时间比较，比较结果小于 1 时复制进输出缓冲并常量时间加一返回 0，否则返回 1，比较出错返回 2。
// 名称：FUN_0041e864
// 地址：0x41e864
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041e864(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2c [8];
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar3 = *param_2;
  iVar1 = aws_ecc_key_coordinate_byte_size_from_curve_name(0);
  if (iVar3 != iVar1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("k0->len == aws_ecc_key_coordinate_byte_size_from_curve_name(AWS_CAL_ECDSA_P256)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/key_derivation.c"
                     ,0xee);
  }
  aws_byte_buf_reset(param_1,0);
  local_20 = DAT_006728b8;
  uStack_1c = DAT_006728bc;
  uStack_18 = DAT_006728c0;
  uStack_14 = DAT_006728c4;
  local_24 = 0;
  iVar1 = aws_be_bytes_compare_constant_time(param_2,&local_20,&local_24);
  if (iVar1 == 0) {
    if (local_24 < 1) {
      aws_byte_cursor_from_buf(auStack_2c,param_2);
      iVar1 = aws_byte_buf_append(param_1,auStack_2c);
      if (iVar1 == 0) {
        aws_be_bytes_add_one_constant_time(param_1);
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
