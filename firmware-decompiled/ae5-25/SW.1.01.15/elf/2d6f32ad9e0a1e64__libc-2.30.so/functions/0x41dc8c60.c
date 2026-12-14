// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_41dc8914、realloc、FUN_41dc895c、fprintf、DataMemoryBarrier，使用字符串 "- %p "，并访问全局量 DAT_41e62ed4，根据条件分支处理。
// 名称：FUN_41dc8c60
// 地址：0x41dc8c60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41dc8c60(void *param_1,ulong param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *param2;
  undefined1 auStack_38 [20];

  uVar3 = FUN_41dc8914(param_3,auStack_38);
  __free_hook = DAT_41e62ed4;
  __malloc_hook = DAT_41e62ed8;
  __realloc_hook = DAT_41e62edc;
  __memalign_hook = DAT_41e62ee0;
  if (DAT_41e62edc == (code *)0x0) {
    param2 = realloc(param_1,param_2);
  }
  else {
    param2 = (void *)(*DAT_41e62edc)(param_1,param_2,param_3);
  }
  __free_hook = 0x41dc8de5;
  __malloc_hook = 0x41dc8b5d;
  __realloc_hook = (code *)0x41dc8c61;
  __memalign_hook = 0x41dc8a55;
  FUN_41dc895c(param_3,uVar3);
  if (param2 == (void *)0x0) {
    if (param_2 == 0) {
      fprintf(DAT_41e62ecc,"- %p\n",param_1);
    }
    else {
      fprintf(DAT_41e62ecc,"! %p %#lx\n",param_1,param_2);
    }
  }
  else if (param_1 == (void *)0x0) {
    fprintf(DAT_41e62ecc,"+ %p %#lx\n",param2,param_2);
  }
  else {
    fprintf(DAT_41e62ecc,"< %p\n",param_1);
    FUN_41dc895c(param_3,uVar3);
    fprintf(DAT_41e62ecc,"> %p %#lx\n",param2,param_2);
  }
  iVar2 = DAT_41e62ed0;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e62ed0);
    bVar1 = (bool)hasExclusiveAccess(0x41e62ed0);
  } while (!bVar1);
  DAT_41e62ed0 = 0;
  if (iVar2 < 2) {
    return param2;
  }
  FUN_41d88d10(&DAT_41e62ed0,0x81,1);
  return param2;
}
