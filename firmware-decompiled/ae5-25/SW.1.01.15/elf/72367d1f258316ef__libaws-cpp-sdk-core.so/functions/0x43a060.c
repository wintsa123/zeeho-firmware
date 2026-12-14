// 功能：创建 HTTP/2 解码器：分配并清零主结构，复制配置项，初始化 HPACK 解码器、状态表和优先级前缀缓冲，配置 9 字节预置输入、设置表与输出字节缓冲，失败时释放已分配资源
// 名称：aws_h2_decoder_new
// 地址：0x43a060
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_h2_decoder_new(int *param_1)

{
  int *piVar1;
  int iVar2;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int *local_24;
  undefined4 local_1c;
  int *local_18;
  int local_14;

  local_24 = param_1;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("params",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                     ,0x125);
  }
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("params->alloc",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                     ,0x126);
  }
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("params->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_decoder.c"
                     ,0x127);
  }
  local_18 = (int *)0x0;
  local_1c = 0;
  local_14 = aws_mem_acquire_many(*param_1,2,&local_18,0x170,&local_1c,9);
  if (local_14 != 0) {
    memset(local_18,0,0x170);
    piVar1 = local_18;
    *local_18 = *local_24;
    local_18[0x58] = local_24[1];
    local_18[0x59] = local_24[2];
    local_18[1] = local_24[3];
    *(char *)(local_18 + 0x2a) = (char)local_24[4];
    *(undefined1 *)((int)local_18 + 0xc1) = *(undefined1 *)((int)local_24 + 0x11);
    aws_byte_buf_from_empty_array(&local_38,local_1c,9);
    piVar1[0x2b] = local_38;
    piVar1[0x2c] = iStack_34;
    piVar1[0x2d] = iStack_30;
    piVar1[0x2e] = iStack_2c;
    aws_hpack_decoder_init(local_18 + 2,*local_24,local_18);
    if (((char)local_18[0x2a] == '\0') || (*(char *)((int)local_24 + 0x11) == '\x01')) {
      local_18[0x2f] = (int)&DAT_0065bf1c;
    }
    else {
      local_18[0x2f] = (int)&DAT_0065c00c;
      local_18[0x31] = 0x18;
      local_18[0x32] = (int)"PRI * HTTP/2.0\r\n\r\nSM\r\n\r\n";
    }
    local_18[0x51] = 1;
    local_18[0x52] = 0x4000;
    iVar2 = FUN_00439980(local_18 + 0x53,*local_18,0,8);
    if ((iVar2 == 0) && (iVar2 = aws_byte_buf_init(local_18 + 0x4c,*local_18,0x200), iVar2 == 0)) {
      return local_18;
    }
  }
  if (local_18 != (int *)0x0) {
    aws_hpack_decoder_clean_up(local_18 + 2);
    FUN_00439b9e(local_18 + 0x53);
    aws_byte_buf_clean_up(local_18 + 0x4c);
  }
  aws_mem_release(*local_24,local_14);
  return (int *)0x0;
}
