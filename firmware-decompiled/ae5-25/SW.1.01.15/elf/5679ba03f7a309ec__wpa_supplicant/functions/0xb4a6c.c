// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f814、strstr、FUN_00051dee，使用字符串 "join"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b4a6c
// 地址：0xb4a6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4a6c(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *__haystack;
  undefined1 auStack_18 [12];

  iVar1 = FUN_0001f814(param_2,auStack_18);
  if ((iVar1 == 0) && (*(char *)(param_2 + 0x11) == ' ')) {
    __haystack = (char *)(param_2 + 0x12);
    pcVar2 = strstr(__haystack," join");
    if (pcVar2 == (char *)0x0) {
      strstr(__haystack," auto");
    }
    uVar3 = FUN_00051dee(param_1,auStack_18,__haystack);
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
