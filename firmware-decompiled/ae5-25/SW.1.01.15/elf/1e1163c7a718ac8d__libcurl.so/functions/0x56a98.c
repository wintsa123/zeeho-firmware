// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、curl_msnprintf、memcpy、FUN_00042e54、curl_slist_free_all，操作全局量 DAT_00075870、DAT_00063210，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056a98
// 地址：0x56a98
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00056a98(int param_1,int param_2,char *param_3,void *param_4,size_t param_5)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  sVar1 = strlen(param_3);
  iVar4 = sVar1 + param_5 + 2;
  iVar2 = (*DAT_00075870)(iVar4);
  if (iVar2 == 0) {
    return 0x1b;
  }
  curl_msnprintf(iVar2,iVar4,&DAT_00063210,param_3);
  memcpy((void *)(sVar1 + 1 + iVar2),param_4,param_5);
  *(undefined1 *)(sVar1 + param_5 + iVar2 + 1) = 0;
  iVar4 = FUN_00042e54(*(undefined4 *)(*(int *)(param_1 + 0xc60) + param_2 * 4),iVar2);
  uVar3 = 0;
  if (iVar4 == 0) {
    (*DAT_00075874)(iVar2);
    curl_slist_free_all(*(undefined4 *)(*(int *)(param_1 + 0xc60) + param_2 * 4));
    uVar3 = 0x1b;
  }
  *(int *)(*(int *)(param_1 + 0xc60) + param_2 * 4) = iVar4;
  return uVar3;
}
