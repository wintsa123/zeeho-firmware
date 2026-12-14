// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_strequal、builtin_strncpy，使用字符串 "identity"，并访问全局量 DAT_0007587c，根据条件分支处理。
// 名称：FUN_0001e8c4
// 地址：0x1e8c4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_0001e8c4(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  iVar1 = curl_strequal("identity","identity");
  if (iVar1 != 0) {
    pcVar2 = (char *)(*DAT_0007587c)("identity");
    return pcVar2;
  }
  pcVar2 = (char *)(*DAT_00075870)(10);
  if (pcVar2 != (char *)0x0) {
    iVar1 = curl_strequal("identity","identity");
    pcVar3 = pcVar2;
    if (iVar1 == 0) {
      builtin_strncpy(pcVar2,"identity, ",10);
      pcVar3 = pcVar2 + 10;
    }
    pcVar3[-2] = '\0';
  }
  return pcVar2;
}
