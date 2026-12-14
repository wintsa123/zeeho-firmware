// 功能：计算 Base64 解码后的字节数：输入为空返回0，长度须为4的倍数，处理末尾 '=' 填充并做长度乘3溢出检测，写出解码长度或返回错误。
// 名称：aws_base64_compute_decoded_len
// 地址：0x5621f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_base64_compute_decoded_len(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_c;

  if (param_1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_decode",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0xeb);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoded_len",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0xec);
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (uVar1 == 0) {
    *param_2 = 0;
    uVar3 = 0;
  }
  else if ((uVar1 & 3) == 0) {
    if (uVar1 * 3 < uVar1) {
      uVar3 = FUN_00561b58(5);
    }
    else {
      local_c = 0;
      if (((uVar1 < 2) || (*(char *)((uVar1 - 1) + uVar2) != '=')) ||
         (*(char *)((uVar1 - 2) + uVar2) != '=')) {
        if (*(char *)((uVar1 - 1) + uVar2) == '=') {
          local_c = 1;
        }
      }
      else {
        local_c = 2;
      }
      *param_2 = (uVar1 * 3 >> 2) - local_c;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = FUN_00561b58(9);
  }
  return uVar3;
}
