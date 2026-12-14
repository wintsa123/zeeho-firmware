// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 recv、direct_realloc、direct_messages_warn，使用字符串 "rvp_read_packet"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b4a0
// 地址：0x1b4a0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b4a0(int param_1)

{
  ssize_t sVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *__buf;
  int iVar4;
  size_t __n;
  uint uVar5;
  int iVar6;
  uint local_24;
  byte local_1f;

  do {
    do {
      sVar1 = recv(*(int *)(param_1 + 8),&local_24,1,0x100);
      if (sVar1 < 1) {
        return 0x192fa3c8;
      }
    } while ((char)local_24 != '$');
    sVar1 = recv(*(int *)(param_1 + 8),&local_24,7,0x100);
    if (sVar1 < 7) {
      return 0x192fa3c8;
    }
    uVar5 = local_24 >> 0x18;
    iVar4 = (local_24 >> 8 & 0xff) * 0x100 + (local_24 & 0xff) * 0x10000 + (local_24 >> 0x10 & 0xff)
    ;
    if ((uVar5 & 0xfd) != 0x40) {
      iVar4 = iVar4 + -9;
      if (local_1f == 6) {
        return 0x192fa3c8;
      }
      sVar1 = recv(*(int *)(param_1 + 8),&local_24,9,0x100);
      if (sVar1 < 9) {
        return 0x192fa3c8;
      }
      uVar5 = (uint)local_1f;
    }
    sVar1 = recv(*(int *)(param_1 + 8),&local_24,6,0x100);
    __n = iVar4 - 10;
    if (sVar1 < 6) {
      return 0x192fa3c8;
    }
  } while ((int)__n < 1);
  iVar4 = iVar4 + 2;
  pvVar2 = direct_realloc(*(void **)(param_1 + 0x20),*(int *)(param_1 + 0x24) + iVar4);
  *(void **)(param_1 + 0x20) = pvVar2;
  if (pvVar2 == (void *)0x0) {
    direct_messages_warn("rvp_read_packet","stream.c",0x5d7,"out of memory");
    uVar3 = 0x192fa3b2;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x24);
    *(int *)(param_1 + 0x24) = iVar4 + iVar6;
    __buf = (void *)((int)pvVar2 + iVar6 + 0xc);
    *(undefined1 *)((int)pvVar2 + iVar6 + 1) = 0;
    *(undefined1 *)((int)pvVar2 + iVar6) = 0;
    *(char *)((int)pvVar2 + iVar6 + 3) = (char)iVar4;
    *(char *)((int)pvVar2 + iVar6 + 5) = (char)((uVar5 & 3) >> 1);
    *(undefined1 *)((int)pvVar2 + iVar6 + 4) = 0;
    *(char *)((int)pvVar2 + iVar6 + 9) = (char)(local_24 >> 0x18);
    *(undefined1 *)((int)pvVar2 + iVar6 + 10) = 0;
    *(undefined1 *)((int)pvVar2 + iVar6 + 0xb) = 0;
    *(char *)((int)pvVar2 + iVar6 + 2) = (char)((uint)iVar4 >> 8);
    *(char *)((int)pvVar2 + iVar6 + 6) = (char)local_24;
    *(char *)((int)pvVar2 + iVar6 + 7) = (char)(local_24 >> 8);
    *(char *)((int)pvVar2 + iVar6 + 8) = (char)(local_24 >> 0x10);
    do {
      sVar1 = recv(*(int *)(param_1 + 8),__buf,__n,0x100);
      __buf = (void *)((int)__buf + sVar1);
      if (sVar1 < 1) {
        return 0x192fa3c8;
      }
      __n = __n - sVar1;
    } while (__n != 0);
    uVar3 = 0;
  }
  return uVar3;
}
