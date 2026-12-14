// 功能：初始化字节缓冲区：校验参数，按容量申请内存并设置 data、长度0、容量与分配器；容量0视为空缓冲区，分配失败清零结构并返回 -1。
// 名称：aws_byte_buf_init
// 地址：0x55b6e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_init(undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_0063fa04,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x12);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x13);
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = aws_mem_acquire(param_2,param_3);
  }
  param_1[1] = uVar2;
  if ((param_3 == 0) || (param_1[1] != 0)) {
    *param_1 = 0;
    param_1[2] = param_3;
    param_1[3] = param_2;
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x1e);
    }
    uVar2 = 0;
  }
  else {
    memset(param_1,0,0x10);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
