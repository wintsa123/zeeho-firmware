// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、puts，使用字符串 "%s: "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015538
// 地址：0x15538
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_00015538(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char acStack_24 [20];
  int local_10;
  uint local_c;

  local_10 = param_2;
  if (param_1 != 0) {
    printf("%s:\n",param_1);
  }
  if (param_3 == 0) {
    puts("  ZERO LENGTH");
  }
  else if (param_3 < 0) {
    printf("  NEGATIVE LENGTH: %i\n",param_3);
  }
  else {
    for (local_c = 0; (int)local_c < param_3; local_c = local_c + 1) {
      if ((local_c & 0xf) == 0) {
        if (local_c != 0) {
          printf("  %s\n",acStack_24);
        }
        printf("  %04x ",local_c);
      }
      printf(" %02x",(uint)*(byte *)(local_c + local_10));
      if ((*(byte *)(local_c + local_10) < 0x20) || (0x7e < *(byte *)(local_c + local_10))) {
        uVar1 = local_c & 0xf;
        if (-1 < (int)-local_c) {
          uVar1 = -(-local_c & 0xf);
        }
        acStack_24[uVar1] = '.';
      }
      else {
        uVar1 = local_c & 0xf;
        if (-1 < (int)-local_c) {
          uVar1 = -(-local_c & 0xf);
        }
        acStack_24[uVar1] = *(char *)(local_10 + local_c);
      }
      uVar1 = local_c & 0xf;
      if (-1 < (int)-local_c) {
        uVar1 = -(-local_c & 0xf);
      }
      acStack_24[uVar1 + 1] = '\0';
    }
    for (; (local_c & 0xf) != 0; local_c = local_c + 1) {
      printf("   ");
    }
    printf("  %s\n",acStack_24);
  }
  return;
}
