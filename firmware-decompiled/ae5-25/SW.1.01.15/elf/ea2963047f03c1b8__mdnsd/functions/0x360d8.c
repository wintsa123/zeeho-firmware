// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cd9c、FUN_00011920、close、free，使用字符串 "abort_request: ERROR: Attempt to abort operat…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000360d8
// 地址：0x360d8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000360d8(int param_1)

{
  undefined4 *__ptr;
  char *pcVar1;
  int iVar2;
  code *pcVar3;

  pcVar3 = *(code **)(param_1 + 0x84);
  if (pcVar3 == (code *)0xffffffff) {
    pcVar1 = "abort_request: ERROR: Attempt to abort operation %p with req->terminate %p";
    iVar2 = -1;
  }
  else {
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
    }
    iVar2 = *(int *)(param_1 + 8);
    if (-1 < iVar2) {
      if (*(int *)(param_1 + 4) == 0) {
        if (iVar2 == *(int *)(param_1 + 0x34)) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(1,"%3d: Removing FD");
          }
        }
        else if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(1,"%3d: Removing FD and closing errsd %d");
        }
        FUN_00011920(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x3c));
        if (*(int *)(param_1 + 0x34) != *(int *)(param_1 + 8)) {
          close(*(int *)(param_1 + 0x34));
          *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 8);
        }
        while (__ptr = *(undefined4 **)(param_1 + 0x80), __ptr != (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x80) = *__ptr;
          free(__ptr);
        }
      }
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
      return;
    }
    pcVar1 = "abort_request: ERROR: Attempt to abort operation %p with invalid fd %d";
  }
  FUN_0003cd9c(0,pcVar1,param_1,iVar2);
  return;
}
