// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cd9c、FUN_0002f5dc、free、DNSServiceBrowse、FUN_0001b7e4，使用字符串 "%3d: DNSServiceBrowse Cancel WAB PID[%d](%s)"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00039498
// 地址：0x39498
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00039498(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__ptr;

  if (*(char *)(param_1 + 0x94) != '\0') {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"%3d: DNSServiceBrowse Cancel WAB PID[%d](%s)",*(undefined4 *)(param_1 + 8),
                   *(undefined4 *)(param_1 + 0xc),param_1 + 0x10,param_2,param_3);
    }
    FUN_0002f5dc(&DAT_0007ad20,2);
  }
  if (*(void **)(param_1 + 0x19c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x19c));
  }
  while (__ptr = *(undefined4 **)(param_1 + 0x198), __ptr != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x198) = *__ptr;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(1,"%3d: DNSServiceBrowse(%##s) STOP PID[%d](%s)",*(undefined4 *)(param_1 + 8),
                   __ptr + 0x9d,*(undefined4 *)(param_1 + 0xc),param_1 + 0x10,param_3);
    }
    FUN_0001b7e4(&DAT_0007ad20,__ptr + 0x41);
    if (DAT_0007ad10 != 0) {
      FUN_000386cc(__ptr + 0x41,param_1,0);
    }
    free(__ptr);
  }
  return;
}
