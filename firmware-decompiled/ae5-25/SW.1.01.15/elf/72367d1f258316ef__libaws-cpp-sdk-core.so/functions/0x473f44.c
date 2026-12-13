// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_buf_init 的调用。
// 名称：aws_pkcs11_lib_decrypt
// 地址：0x473f44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_pkcs11_lib_decrypt
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 local_24;
  undefined4 local_20 [3];
  int local_14;

  if (param_8[3] != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_data->allocator == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/pkcs11_lib.c"
                     ,0x3d6);
  }
  memset(local_20,0,0xc);
  if (param_4 == 0) {
    local_20[0] = 1;
    local_14 = (**(code **)(*(int *)(param_1 + 0x14) + 0x88))(param_2,local_20,param_3);
    if (local_14 == 0) {
      local_24 = 0;
      local_14 = (**(code **)(*(int *)(param_1 + 0x14) + 0x8c))(param_2,param_6,param_5,0,&local_24)
      ;
      if (local_14 == 0) {
        aws_byte_buf_init(param_8,param_7,local_24);
        local_14 = (**(code **)(*(int *)(param_1 + 0x14) + 0x8c))
                             (param_2,param_6,param_5,param_8[1],&local_24);
        if (local_14 == 0) {
          *param_8 = local_24;
          return 0;
        }
        FUN_00472ac8(param_1,"C_Decrypt",param_2,local_14);
      }
      else {
        FUN_00472ac8(param_1,"C_Decrypt",param_2,local_14);
      }
    }
    else {
      FUN_00472ac8(param_1,"C_DecryptInit",param_2,local_14);
    }
  }
  else {
    FUN_004710b0(0x434);
  }
  aws_byte_buf_clean_up(param_8);
  return 0xffffffff;
}
