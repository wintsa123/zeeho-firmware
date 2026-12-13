// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x38 处的操作。
// 名称：FUN_0001de2c
// 地址：0x1de2c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001de2c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  *(undefined4 *)(param_2 + 0x38) = 0;
  iVar2 = *(int *)(param_1 + 700);
  if (iVar2 != 0) {
    uVar1 = FUN_00033476(*(undefined2 *)(iVar2 + 0x270));
    FUN_0003cd9c(0,"CacheRecordDeferredAdd ERROR m->CurrentQuestion already set: %##s (%s)",
                 iVar2 + 0x170,uVar1);
  }
  *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2b4);
  while ((puVar3 = *(undefined4 **)(param_1 + 700), puVar3 != (undefined4 *)0x0 &&
         (puVar3 != *(undefined4 **)(param_1 + 0x2b8)))) {
    iVar2 = FUN_000336f0(param_2 + 4,puVar3);
    if (iVar2 != 0) {
      FUN_0001db40(param_1,param_2,1);
    }
    if (*(undefined4 **)(param_1 + 700) == puVar3) {
      *(undefined4 *)(param_1 + 700) = *puVar3;
    }
  }
  *(undefined4 *)(param_1 + 700) = 0;
  return;
}
