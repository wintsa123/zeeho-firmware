// 功能：功能未能确认；可见对 aws_backtrace_symbols、aws_fatal_assert 的调用。
// 名称：aws_backtrace_addr2line
// 地址：0x56c348
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_backtrace_addr2line(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char acStack_25b0 [1024];
  undefined1 auStack_21b0 [4288];
  char local_10f0 [4288];
  int local_30 [2];
  int local_28;
  void *local_24;
  FILE *local_18;
  void *local_14;
  char *local_10;
  uint local_c;

  local_14 = (void *)aws_backtrace_symbols(param_1,param_2);
  if (local_14 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("symbols",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/system_info.c"
                     ,0x147);
  }
  uVar1 = aws_default_allocator();
  aws_byte_buf_init(&local_28,uVar1,param_2 << 8);
  memset(local_24,0,param_2 << 2);
  local_28 = param_2 * 4 + local_28;
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    memset(auStack_21b0,0,0x10c0);
    local_10 = *(char **)(local_c * 4 + (int)local_14);
    iVar2 = s_parse_symbol(local_10,*(undefined4 *)(param_1 + local_c * 4),auStack_21b0);
    if (iVar2 == 0) {
      local_10f0[0] = '\0';
      local_10f0[1] = '\0';
      local_10f0[2] = '\0';
      local_10f0[3] = '\0';
      memset(local_10f0 + 4,0,0x10bc);
      s_resolve_cmd(local_10f0,0x10c0,auStack_21b0);
      local_18 = popen(local_10f0,"r");
      if (local_18 != (FILE *)0x0) {
        pcVar3 = fgets(acStack_25b0,0x400,local_18);
        if ((pcVar3 != (char *)0x0) && (pcVar3 = strchr(acStack_25b0,0x20), pcVar3 != (char *)0x0))
        {
          local_10 = acStack_25b0;
        }
        pclose(local_18);
      }
    }
    *(int *)(local_c * 4 + (int)local_24) = local_28 + (int)local_24;
    aws_byte_cursor_from_c_str(local_30,local_10);
    local_30[0] = local_30[0] + 1;
    aws_byte_buf_append_dynamic(&local_28,local_30);
  }
  free(local_14);
  return local_24;
}
