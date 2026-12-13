// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：__libc_alloc_buffer_create_failure
// 地址：0x41dc97bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __libc_alloc_buffer_create_failure(undefined4 param_1,size_t param_2)

{
  char acStack_d0 [204];

  snprintf(acStack_d0,200,"Fatal glibc error: invalid allocation buffer of size %zu\n",param_2);
                    /* WARNING: Subroutine does not return */
  __libc_fatal(acStack_d0);
}
