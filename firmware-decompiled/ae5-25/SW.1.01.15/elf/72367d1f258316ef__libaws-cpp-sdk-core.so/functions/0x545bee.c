// 功能：完成 HMAC 计算：输出认证标签并清理临时缓冲区；入参 param_1、param_2、param_3，主要调用 FUN_00545b50、aws_byte_buf_from_array，返回状态码（0 成功、-1 失败等）。
// 名称：aws_hmac_finalize
// 地址：0x545bee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hmac_finalize(int param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_9c;
  undefined1 auStack_98 [124];
  undefined4 local_1c [4];
  uint local_c;

  if ((param_3 == 0) || (*(uint *)(param_1 + 8) <= param_3)) {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1,param_2);
  }
  else {
    local_c = param_2[2] - *param_2;
    if (local_c < param_3) {
      uVar1 = FUN_00545b50(4);
    }
    else {
      local_9c = 0;
      memset(auStack_98,0,0x7c);
      if (0x80 < *(uint *)(param_1 + 8)) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("sizeof(tmp_output) >= hmac->digest_size",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/hmac.c"
                         ,0x2e);
      }
      aws_byte_buf_from_array(local_1c,&local_9c,0x80);
      local_1c[0] = 0;
      iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1,local_1c);
      if (iVar2 == 0) {
        memcpy((void *)(*param_2 + param_2[1]),&local_9c,param_3);
        *param_2 = *param_2 + param_3;
        uVar1 = 0;
      }
      else {
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}
