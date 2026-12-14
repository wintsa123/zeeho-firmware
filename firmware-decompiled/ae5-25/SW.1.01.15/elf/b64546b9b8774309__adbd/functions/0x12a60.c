// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、strpbrk、strlen、memcmp，使用字符串 "ADB_TRACE"，并访问全局量 UNK_000ad7c4，根据条件分支处理。
// 名称：FUN_00012a60
// 地址：0x12a60
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00012a60(void)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  char *__s_00;
  int iVar3;
  char *local_2c;

  __s = getenv("ADB_TRACE");
  if ((__s == (char *)0x0) || (*__s == '\0')) {
    return;
  }
  local_2c = strpbrk(__s," ,:;");
  do {
    if (local_2c == (char *)0x0) {
      sVar1 = strlen(__s);
      local_2c = __s + sVar1;
    }
    sVar1 = 1;
    iVar3 = 0;
    __s_00 = "1";
    while (((int)local_2c - (int)__s != sVar1 ||
           (iVar2 = memcmp(__s_00,__s,(int)local_2c - (int)__s), iVar2 != 0))) {
      iVar3 = iVar3 + 1;
      __s_00 = *(char **)(&UNK_000ad7c4 + iVar3 * 8);
      if (__s_00 == (char *)0x0) goto LAB_00012af4;
      sVar1 = strlen(__s_00);
    }
    if ((&DAT_000ad7c8)[iVar3 * 2] == 0) {
      DAT_000e6488 = 0xffffffff;
      return;
    }
    DAT_000e6488 = 1 << ((&DAT_000ad7c8)[iVar3 * 2] & 0xff) | DAT_000e6488;
LAB_00012af4:
    if (*local_2c == '\0') {
      return;
    }
    __s = local_2c + 1;
    if (local_2c[1] == '\0') {
      return;
    }
    local_2c = strpbrk(__s," ,:;");
  } while( true );
}
