// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033476、FUN_0003cd9c、s、FUN_000336f0、FUN_0001db40，使用字符串 "CacheRecordDeferredAdd ERROR m->CurrentQuesti…"，根据条件分支处理，包含循环遍历。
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
