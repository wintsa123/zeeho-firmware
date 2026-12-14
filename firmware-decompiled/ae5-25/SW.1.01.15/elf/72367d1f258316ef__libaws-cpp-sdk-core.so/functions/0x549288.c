// 功能：新建 DER 解码器：复制输入缓冲并解析全部 TLV 到列表；入参 param_1、param_2、param_3，主要调用 aws_mem_calloc、FUN_00547f7c、s_decoder_parse、FUN_0054819a，返回状态码（0 成功、-1 失败等）。
// 名称：aws_der_decoder_new
// 地址：0x549288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_der_decoder_new(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)aws_mem_calloc(param_1,1,0x2c);
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-cal/source/der.c"
                     ,0x176);
  }
  *puVar1 = param_1;
  puVar1[7] = param_2;
  puVar1[8] = param_3;
  puVar1[6] = 0xffffffff;
  puVar1[9] = 0;
  puVar1[10] = 0;
  iVar2 = FUN_00547f7c(puVar1 + 1,*puVar1,0x10,0x10);
  if ((iVar2 != 0) || (iVar2 = s_decoder_parse(puVar1), iVar2 != 0)) {
    FUN_0054819a(puVar1 + 1);
    aws_mem_release(param_1,puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
