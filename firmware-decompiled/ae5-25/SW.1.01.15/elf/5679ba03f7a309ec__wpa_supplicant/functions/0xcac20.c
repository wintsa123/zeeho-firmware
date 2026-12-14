// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000c8dc0、FUN_00020a34、FUN_000c8eae、FUN_000ca880，使用字符串 "done"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cac20
// 地址：0xcac20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cac20(int param_1)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  bVar1 = *(byte *)(param_1 + 0x1c);
  FUN_00024f92(auStack_20);
  FUN_000c8dc0(auStack_20,param_1 + 0x20,&local_18);
  pcVar2 = "done";
  if ((bVar1 & 1) == 0) {
    pcVar2 = "canceled";
  }
  FUN_00020a34(uVar3,2,"Radio work \'%s\'@%p %s in %ld.%06ld seconds",*(undefined4 *)(param_1 + 0xc)
               ,param_1,pcVar2,local_18,local_14);
  FUN_000c8eae(param_1);
  if ((bVar1 & 1) != 0) {
    FUN_000ca880(uVar3);
  }
  return;
}
