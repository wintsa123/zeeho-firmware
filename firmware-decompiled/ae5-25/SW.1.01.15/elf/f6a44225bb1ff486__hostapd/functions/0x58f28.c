// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6、FUN_000337a0、FUN_00070664、FUN_00058ee8，使用字符串 "EAP-PEAP: forcing version %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00058f28
// 地址：0x58f28
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00058f28(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_000342d6(200);
  iVar3 = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 1;
    *(undefined4 *)(iVar1 + 0x48) = 0xffffffff;
    if ((*(int *)(param_1 + 0xd8) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0xd8) + 0x58), -1 < iVar2)) {
      *(int *)(iVar1 + 0x48) = iVar2;
      FUN_000337a0(2,"EAP-PEAP: forcing version %d");
      *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x48);
    }
    *(undefined4 *)(iVar1 + 0x5c) = 1;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    iVar2 = FUN_00070664(param_1,iVar1,0,0x19);
    if (iVar2 != 0) {
      FUN_000337a0(3,"EAP-PEAP: Failed to initialize SSL.");
      iVar3 = 0;
      FUN_00058ee8(param_1,iVar1);
    }
  }
  return iVar3;
}
