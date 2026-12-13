// 功能：功能未能确认；检查函数指针 DAT_41e62ed8 是否为空。
// 名称：FUN_41dc8b5c
// 地址：0x41dc8b5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41dc8b5c(ulong param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *param2;
  undefined1 auStack_38 [20];

  uVar3 = FUN_41dc8914(param_2,auStack_38);
  __free_hook = DAT_41e62ed4;
  __malloc_hook = DAT_41e62ed8;
  __realloc_hook = DAT_41e62edc;
  __memalign_hook = DAT_41e62ee0;
  if (DAT_41e62ed8 == (code *)0x0) {
    param2 = malloc(param_1);
  }
  else {
    param2 = (void *)(*DAT_41e62ed8)(param_1,param_2);
  }
  __free_hook = 0x41dc8de5;
  __malloc_hook = (code *)0x41dc8b5d;
  __realloc_hook = 0x41dc8c61;
  __memalign_hook = 0x41dc8a55;
  FUN_41dc895c(param_2,uVar3);
  fprintf(DAT_41e62ecc,"+ %p %#lx\n",param2,param_1);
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
