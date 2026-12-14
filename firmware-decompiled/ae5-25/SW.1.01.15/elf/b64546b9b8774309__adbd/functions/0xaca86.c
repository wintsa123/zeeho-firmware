// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigaction、__sysv_signal，操作全局量 LAB_000acb62_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_000aca86
// 地址：0xaca86
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000aca86(void)

{
  _union_1051 local_98 [35];
  int local_c;

  memset(local_98,0,0x8c);
  local_98[0].sa_handler = (__sighandler_t)&LAB_000acb62_1;
  for (local_c = 1; local_c < 0x20; local_c = local_c + 1) {
    if (((local_c != 10) && (local_c != 0xc)) && (local_c != 9)) {
      sigaction(local_c,(sigaction *)local_98,(sigaction *)(local_c * 0x8c + 0xe52cc));
    }
  }
  __sysv_signal(0x1c,(__sighandler_t)0x0);
  return;
}
