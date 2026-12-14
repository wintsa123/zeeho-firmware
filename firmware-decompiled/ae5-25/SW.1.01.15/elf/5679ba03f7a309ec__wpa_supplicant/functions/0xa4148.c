// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_000204c8、FUN_0008bfc4、FUN_0008b6bc、FUN_0008b682，使用字符串 "ANQP: Add a temporary STA entry for GAS query"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a4148
// 地址：0xa4148
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_000a4148(int param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;

  iVar1 = FUN_0008b624();
  if (iVar1 == 0) {
    FUN_000204c8(2,"ANQP: Add a temporary STA entry for GAS query");
    iVar1 = FUN_0008bfc4(param_1,param_2);
    if (iVar1 == 0) {
      FUN_000204c8(2,"Failed to add STA %02x:%02x:%02x:%02x:%02x:%02x for GAS query",*param_2,
                   param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      return (undefined1 *)0x0;
    }
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x20000;
    FUN_0008b6bc(param_1,iVar1,(*(ushort *)(*(int *)(param_1 + 8) + 0x474) >> 10) + 5);
  }
  else {
    FUN_0008b682(param_1,iVar1,5);
  }
  if (*(int *)(iVar1 + 0xec) == 0) {
    iVar5 = FUN_000252ba(0xe0);
    *(int *)(iVar1 + 0xec) = iVar5;
    if (iVar5 == 0) {
      return (undefined1 *)0x0;
    }
  }
  uVar3 = (uint)*(byte *)(iVar1 + 0xf0);
  iVar5 = 8;
  while( true ) {
    if (uVar3 == 8) {
      uVar3 = 0;
    }
    iVar2 = uVar3 * 0x1c;
    uVar3 = uVar3 + 1;
    puVar4 = (undefined1 *)(*(int *)(iVar1 + 0xec) + iVar2);
    if (*(char *)(*(int *)(iVar1 + 0xec) + iVar2) == '\0') break;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      FUN_00020a34(*(undefined4 *)(param_1 + 0x528),5,
                   "ANQP: Could not create dialog for %02x:%02x:%02x:%02x:%02x:%02x dialog_token %u. Consider increasing GAS_DIALOG_MAX."
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
      return (undefined1 *)0x0;
    }
  }
  puVar4[8] = (char)param_3;
  if (uVar3 == 8) {
    uVar3 = 0;
  }
  *puVar4 = 1;
  *(char *)(iVar1 + 0xf0) = (char)uVar3;
  return puVar4;
}
