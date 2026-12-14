// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008abf8、FUN_0008b738、FUN_00020d64、FUN_0008f706、FUN_0008f6f8，使用字符串 "VLAN ID %d"，并访问全局量 DAT_0012d8dc，根据条件分支处理。
// 名称：FUN_000981ca
// 地址：0x981ca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000981ca(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *param_4;
  iVar6 = param_4[1];
  iVar7 = param_4[0x24];
  pcVar4 = (char *)param_4[0x25];
  pcVar3 = (char *)param_4[0x26];
  if ((param_4[2] == 0) ||
     (iVar1 = FUN_0008abf8(*(undefined4 *)(*(int *)(param_1 + 8) + 0x29c),param_4 + 2), iVar1 != 0))
  {
    iVar1 = FUN_0008b738(param_1,param_2,param_4 + 2);
    if (-1 < iVar1) {
      if (*(int *)(param_2 + 0xa4) != 0) {
        FUN_00020d64(param_1,param_2 + 8,4,2,"VLAN ID %d",*(int *)(param_2 + 0xa4));
      }
      FUN_0008f706(*(undefined4 *)(param_2 + 0xb0));
      if (*(int *)(*(int *)(param_1 + 8) + 0x198) == 0) {
        *(undefined4 *)(param_2 + 0xb0) = 0;
      }
      else {
        FUN_0008f6f8(param_2 + 0xb0,iVar7);
      }
      free(*(void **)(param_2 + 0xb4));
      if (pcVar4 == (char *)0x0) {
        *(undefined4 *)(param_2 + 0xb4) = 0;
      }
      else {
        pcVar4 = strdup(pcVar4);
        *(char **)(param_2 + 0xb4) = pcVar4;
      }
      free(*(void **)(param_2 + 0xb8));
      if (pcVar3 == (char *)0x0) {
        *(undefined4 *)(param_2 + 0xb8) = 0;
      }
      else {
        pcVar3 = strdup(pcVar3);
        *(char **)(param_2 + 0xb8) = pcVar3;
      }
      if ((*(int *)(*(int *)(param_1 + 8) + 0xa0) == 0) && (iVar6 != 0)) {
        *(int *)(param_2 + 0x80) = iVar6;
      }
      if (param_3 == 3) {
        *(byte *)(param_2 + 0x4e) = *(byte *)(param_2 + 0x4e) | 8;
        FUN_00024f92(param_2 + 300);
        *(int *)(param_2 + 300) = *(int *)(param_2 + 300) + iVar5;
        FUN_0008b6bc(param_1,param_2,iVar5);
      }
      else {
        *(byte *)(param_2 + 0x4e) = *(byte *)(param_2 + 0x4e) & 0xf7;
        FUN_0008b6fc(param_1,param_2);
      }
      return 0;
    }
  }
  else {
    puVar2 = &DAT_0012d8dc;
    if (param_4[4] == 0) {
      puVar2 = &DAT_00157976;
    }
    FUN_00020d64(param_1,param_2 + 8,4,2,"Invalid VLAN %d%s received from RADIUS server",param_4[3],
                 puVar2);
  }
  return 0xffffffff;
}
