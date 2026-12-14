// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00032478、close、FUN_0003f4be、unlink、free，使用字符串 "Control interface directory not empty - leavi…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041f88
// 地址：0x41f88
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00041f88(int param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *__ptr;
  undefined4 *puVar4;
  undefined4 uVar5;

  if (-1 < *(int *)(param_1 + 0x56c)) {
    FUN_00032478();
    close(*(int *)(param_1 + 0x56c));
    *(undefined4 *)(param_1 + 0x56c) = 0xffffffff;
    pcVar1 = (char *)FUN_0003f4be(*(undefined4 *)(param_1 + 8));
    if (pcVar1 != (char *)0x0) {
      unlink(pcVar1);
    }
    free(pcVar1);
    pcVar1 = *(char **)(*(int *)(param_1 + 8) + 0x1d8);
    if ((pcVar1 != (char *)0x0) && (iVar2 = rmdir(pcVar1), iVar2 < 0)) {
      piVar3 = __errno_location();
      if (*piVar3 == 0x27) {
        FUN_000337a0(2,"Control interface directory not empty - leaving it behind");
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x1d8);
        pcVar1 = strerror(*piVar3);
        FUN_000337a0(5,"rmdir[ctrl_interface=%s]: %s",uVar5,pcVar1);
      }
    }
  }
  __ptr = *(undefined4 **)(param_1 + 0x570);
  puVar4 = (undefined4 *)**(undefined4 **)(param_1 + 0x570);
  while (__ptr != (void *)(param_1 + 0x570)) {
    free(__ptr);
    __ptr = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_00058578(*(undefined4 *)(param_1 + 0x86c));
  *(undefined4 *)(param_1 + 0x86c) = 0;
  return;
}
