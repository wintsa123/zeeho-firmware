// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001eb8c、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 DAT_0003ef54，根据条件分支处理。
// 名称：FUN_0001ed1c
// 地址：0x1ed1c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001ed1c(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 auStack_40 [12];
  undefined1 *local_34;
  undefined1 auStack_30 [12];
  undefined1 *local_24;

  iVar1 = *param_1;
  if (iVar1 == 1) {
    return;
  }
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    FUN_0001eb8c();
    puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_30);
      if (puVar2 == (undefined1 *)0x0) {
        puVar2 = (undefined1 *)FUN_0001f448(8);
        local_24 = puVar2;
        if (puVar2 == (undefined1 *)0x0) goto LAB_0001ed64;
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 4) = 0;
        iVar1 = FUN_0000e88c(DAT_0003ef54,puVar2);
        if (iVar1 != 0) goto LAB_0001ed7a;
        FUN_0001f37e(&DAT_0003e498,auStack_30);
      }
    }
    *(undefined4 *)(puVar2 + 4) = 3;
    goto LAB_0001ee0a;
  }
  puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
  if ((puVar2 == (undefined1 *)0x0) &&
     (puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,auStack_40), puVar2 == (undefined1 *)0x0)) {
    puVar2 = (undefined1 *)FUN_0001f448(8);
    local_34 = puVar2;
    if (puVar2 == (undefined1 *)0x0) {
LAB_0001ed64:
      pcVar3 = "<jemalloc>: Error allocating TSD for tcache\n";
LAB_0001ed7e:
      FUN_0001f598(pcVar3);
      FUN_0000d860();
    }
    else {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 4) = 0;
      iVar1 = FUN_0000e88c(DAT_0003ef54,puVar2);
      if (iVar1 != 0) {
LAB_0001ed7a:
        pcVar3 = "<jemalloc>: Error setting TSD for tcache\n";
        goto LAB_0001ed7e;
      }
    }
    FUN_0001f37e(&DAT_0003e498,auStack_40);
  }
  *(undefined4 *)(puVar2 + 4) = 3;
LAB_0001ee0a:
  *puVar2 = 1;
  return;
}
