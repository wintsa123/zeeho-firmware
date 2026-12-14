// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000321ce、FUN_00032344、FUN_0003cd9c、FUN_00035130、FUN_00030fde，使用字符串 "ERROR: UnSubscribeToDNSPushNotificationServer…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030c28
// 地址：0x30c28
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00030c28(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;

  iVar5 = param_1 + 0x5ce4;
  FUN_000321ce(iVar5,*(undefined2 *)(param_2 + 0x16e),7);
  iVar1 = FUN_00032344(iVar5,0,param_1 + 0x7fdc,param_2 + 0x170,*(undefined2 *)(param_2 + 0x270),
                       *(undefined2 *)(param_2 + 0x272));
  if (iVar1 == 0) {
    FUN_0003cd9c(0,"ERROR: UnSubscribeToDNSPushNotificationServer - putQuestion failed");
    return;
  }
  FUN_00035130(param_1,iVar5,iVar1,0,*(undefined4 *)(param_2 + 0xd8),param_2 + 0x128,
               *(undefined2 *)(param_2 + 0x13c),*(undefined4 *)(*(int *)(param_2 + 0x10c) + 4),0,0);
  for (iVar1 = *(int *)(param_1 + 0x2ad0); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x108)) {
    iVar5 = FUN_00030fde(iVar1,*(undefined4 *)(param_2 + 0xf0));
    if (iVar5 != 0) {
      iVar5 = *(int *)(iVar1 + 0x100);
      *(int *)(iVar1 + 0x104) = *(int *)(iVar1 + 0x104) + -1;
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x1c)) {
        iVar3 = FUN_00030ef8(iVar5,param_2 + 0x128);
        if (iVar3 != 0) {
          *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + -1;
        }
      }
    }
  }
  pvVar2 = *(void **)(param_1 + 0x2acc);
  while (pvVar2 != (void *)0x0) {
    pvVar4 = *(void **)((int)pvVar2 + 0x1c);
    if (*(int *)((int)pvVar2 + 0x18) == 0) {
      FUN_0002b1f4(*(undefined4 *)((int)pvVar2 + 0x14));
      if (pvVar2 == *(void **)(param_1 + 0x2acc)) {
        *(void **)(param_1 + 0x2acc) = pvVar4;
      }
      free(pvVar2);
    }
    pvVar2 = pvVar4;
  }
  pvVar2 = *(void **)(param_1 + 0x2ad0);
  while (pvVar2 != (void *)0x0) {
    pvVar4 = *(void **)((int)pvVar2 + 0x108);
    if (*(int *)((int)pvVar2 + 0x104) == 0) {
      if (pvVar2 == *(void **)(param_1 + 0x2ad0)) {
        *(void **)(param_1 + 0x2ad0) = pvVar4;
      }
      free(pvVar2);
    }
    pvVar2 = pvVar4;
  }
  return;
}
