// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 curl_slist_free_all，操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005618c
// 地址：0x5618c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0005618c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0xc60);
  if (0 < *(int *)(param_1 + 0xc5c)) {
    iVar3 = 0;
    do {
      curl_slist_free_all(*(undefined4 *)(iVar1 + iVar3 * 4));
      iVar1 = *(int *)(param_1 + 0xc60);
      iVar2 = *(int *)(param_1 + 0xc5c);
      *(undefined4 *)(iVar1 + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  (*DAT_00075874)();
  *(undefined4 *)(param_1 + 0xc60) = 0;
  *(undefined4 *)(param_1 + 0xc5c) = 0;
  return;
}
