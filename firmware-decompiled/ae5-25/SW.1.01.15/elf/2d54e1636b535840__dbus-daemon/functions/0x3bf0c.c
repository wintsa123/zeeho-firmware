// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030b08、FUN_0003baf4、FUN_0003baec、FUN_00024e68、FUN_00024ec4，操作全局量 DAT_00058ebc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bf0c
// 地址：0x3bf0c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bf0c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_98 [28];
  undefined1 auStack_7c [28];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];

  iVar1 = FUN_00030b08(param_1,7 - (*(byte *)(param_1 + 0x38) & 7));
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar4 = param_1 + param_2 * 4;
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 7;
    iVar1 = *(int *)(iVar4 + 0x10);
    if (iVar1 == -1) {
      FUN_0003baf4(param_1);
      iVar1 = *(int *)(iVar4 + 0x10);
    }
    if (iVar1 == -2) {
      uVar2 = FUN_0003baec(param_1);
      FUN_00024e68(auStack_60,uVar2,&DAT_00058ebc,6,param_1,0xc);
      FUN_00024ec4(auStack_60,&DAT_00058ebc,7,auStack_40);
      iVar1 = FUN_0003ba14(auStack_40,param_2,param_3,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_00024efc(auStack_60,auStack_40);
    }
    else {
      FUN_0003bb94(param_1,param_2,auStack_98,auStack_7c);
      FUN_000247b0(auStack_98,auStack_60);
      FUN_000248e4(auStack_60);
      FUN_000247b0(auStack_60,auStack_40);
      iVar1 = FUN_00025420(auStack_40,param_4,auStack_7c);
      if (iVar1 == 0) {
        return 0;
      }
    }
    FUN_0003bac0(param_1);
    puVar3 = (undefined4 *)(param_1 + 0xc);
    do {
      puVar3 = puVar3 + 1;
      *puVar3 = 0xffffffff;
    } while (puVar3 != (undefined4 *)(param_1 + 0x34));
    uVar2 = 1;
  }
  return uVar2;
}
