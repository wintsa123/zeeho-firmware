// 功能：创建 H1 解码器：用分配器申请 0x68 字节并清零，复制配置中的最大行长、回调函数和上下文等字段，初始化内部行缓冲后调用 FUN_0042ddaa 置初始状态
// 名称：aws_h1_decoder_new
// 地址：0x42f2c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_h1_decoder_new(undefined4 *param_1)

{
  undefined4 *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("params",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_decoder.c"
                     ,0x2b1);
  }
  __s = (undefined4 *)aws_mem_acquire(*param_1,0x68);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)0x0;
  }
  else {
    memset(__s,0,0x68);
    *__s = *param_1;
    __s[0x19] = param_1[3];
    uVar1 = param_1[5];
    uVar2 = param_1[6];
    uVar3 = param_1[7];
    __s[0x13] = param_1[4];
    __s[0x14] = uVar1;
    __s[0x15] = uVar2;
    __s[0x16] = uVar3;
    __s[0x17] = param_1[8];
    *(undefined1 *)(__s + 0x18) = *(undefined1 *)(param_1 + 2);
    aws_byte_buf_init(__s + 1,*param_1,param_1[1]);
    FUN_0042ddaa(__s);
  }
  return __s;
}
