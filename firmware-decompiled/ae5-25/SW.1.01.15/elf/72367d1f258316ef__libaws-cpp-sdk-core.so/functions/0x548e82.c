// 功能：新建 DER 编码器：分配编码器对象、初始化输出缓冲区与 TLV 记录列表；入参 param_1、param_2，主要调用 aws_mem_calloc、aws_byte_buf_init、FUN_00547f7c、FUN_0054819a，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_encoder_new
// 地址：0x548e82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_der_encoder_new(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x2c);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/der.c"
                     ,0xd8);
  }
  *puVar1 = param_1;
  iVar2 = aws_byte_buf_init(puVar1 + 1,*puVar1,param_2);
  if ((iVar2 == 0) && (iVar2 = FUN_00547f7c(puVar1 + 6,*puVar1,4,0x10), iVar2 == 0)) {
    puVar1[5] = puVar1 + 1;
  }
  else {
    FUN_0054819a(puVar1 + 6);
    aws_byte_buf_clean_up(puVar1 + 1);
    aws_mem_release(param_1,puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
