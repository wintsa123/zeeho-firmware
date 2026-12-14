// 功能：Huffman 编码：对输入游标逐字节查表写码位到输出缓冲，处理跨字节位拼接并返回错误码；入参 param_1、param_2、param_3，主要调用 FUN_00544940、FUN_00544aaa、aws_byte_cursor_read_u8，返回状态码（0 成功、-1 失败等）。
// 名称：aws_huffman_encode
// 地址：0x544c90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_huffman_encode(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_15;
  int *local_14;
  int *piStack_10;
  undefined1 uStack_c;
  char local_b;
  undefined2 uStack_a;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x88);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder->coder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x89);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_encode",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x8a);
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                     ,0x8b);
  }
  uStack_c = 0;
  uStack_a = 0;
  local_b = '\b';
  local_14 = param_1;
  piStack_10 = param_3;
  if ((char)param_1[3] != '\0') {
    if (*param_3 == param_3[2]) {
      uVar1 = FUN_00544940(4);
      return uVar1;
    }
    iVar2 = FUN_00544aaa(&local_14,param_1[2],param_1[3]);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  do {
    if (*param_2 == 0) {
      if ((local_b != '\b') && (FUN_00544aaa(&local_14,(char)param_1[1],local_b), local_b != '\b'))
      {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("state.bit_pos == 8",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-compression/source/huffman.c"
                         ,0xb7);
      }
      return 0;
    }
    if (*param_3 == param_3[2]) {
      uVar1 = FUN_00544940(4);
      return uVar1;
    }
    local_15 = 0;
    aws_byte_cursor_read_u8(param_2,&local_15);
    (**(code **)*param_1)(&local_20,local_15,*(undefined4 *)(*param_1 + 8));
    iVar2 = FUN_00544aaa(&local_14,local_20,uStack_1c);
  } while (iVar2 == 0);
  return 0xffffffff;
}
