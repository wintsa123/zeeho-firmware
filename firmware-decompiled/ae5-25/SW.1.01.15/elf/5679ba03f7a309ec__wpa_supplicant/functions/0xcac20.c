// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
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
