// 功能：向动态字节缓冲区追加设备随机数据：校验缓冲区有效并一次性初始化 urandom 句柄，容量不足或参数过大上报错误 4；循环从文件读取随机字节写入缓冲区并推进长度，读失败时回滚原长度并上报错误 0x23，成功返回 0。
// 名称：aws_device_random_buffer_append
// 地址：0x56ae24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_device_random_buffer_append(int *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  size_t __nbytes;
  ssize_t sVar3;
  int iVar4;
  uint local_20;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(output)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/device_random.c"
                     ,0x27);
  }
  aws_thread_call_once(&DAT_00692af0,0x56ad97,0);
  if ((uint)(param_1[2] - *param_1) < param_2) {
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(output)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/device_random.c"
                       ,0x2d);
    }
    uVar2 = FUN_0056ad5c(4);
  }
  else {
    iVar4 = *param_1;
    for (local_20 = param_2; local_20 != 0; local_20 = local_20 - sVar3) {
      __nbytes = FUN_0056ad76(local_20,0x40000000);
      sVar3 = read(DAT_00688164,(void *)(*param_1 + param_1[1]),__nbytes);
      if (sVar3 < 1) {
        *param_1 = iVar4;
        cVar1 = aws_byte_buf_is_valid(param_1);
        if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("aws_byte_buf_is_valid(output)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/device_random.c"
                           ,0x3d);
        }
        uVar2 = FUN_0056ad5c(0x23);
        return uVar2;
      }
      *param_1 = *param_1 + sVar3;
    }
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(output)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/device_random.c"
                       ,0x45);
    }
    uVar2 = 0;
  }
  return uVar2;
}
