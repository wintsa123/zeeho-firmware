// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、memcmp、FUN_000c0aee、FUN_000204c8、frame，使用字符串 "SME: Received SA Query frame from %02x:%02x:%…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c2ee4
// 地址：0xc2ee4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c2ee4(int param_1,byte *param_2,undefined1 *param_3,char *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  code *pcVar7;
  int iVar8;
  undefined2 local_2c;
  undefined2 local_2a;

  if (2 < param_5) {
    if ((*param_2 & 1) == 0) {
      uVar3 = (uint)(byte)param_4[2];
      uVar4 = (uint)(byte)param_4[1];
      FUN_00020a34(param_1,2,
                   "SME: Received SA Query frame from %02x:%02x:%02x:%02x:%02x:%02x (trans_id %02x%02x)"
                   ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],uVar4,uVar3);
      if (*param_4 == '\0') {
        FUN_00020a34(param_1,2,"SME: Sending SA Query Response to %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)(param_1 + 0xdc),*(undefined1 *)(param_1 + 0xdd),
                     *(undefined1 *)(param_1 + 0xde),*(undefined1 *)(param_1 + 0xdf),
                     *(undefined1 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xe1),uVar4,uVar3);
        local_2c = 0x108;
        local_2a = *(undefined2 *)(param_4 + 1);
        pcVar7 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
        if ((pcVar7 != (code *)0x0) &&
           (iVar1 = (*pcVar7)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0,
                              param_1 + 0xdc,param_1 + 0x44,param_1 + 0xdc,&local_2c,4,0),
           -1 < iVar1)) {
          return;
        }
        pcVar6 = "SME: Failed to send SA Query Response";
        uVar5 = 3;
      }
      else {
        if (*param_4 != '\x01') {
          return;
        }
        if (*(int *)(param_1 + 0x9c8) == 0) {
          return;
        }
        uVar3 = (uint)(byte)param_4[2];
        uVar4 = (uint)(byte)param_4[1];
        FUN_00020a34(param_1,2,
                     "SME: Received SA Query response from %02x:%02x:%02x:%02x:%02x:%02x (trans_id %02x%02x)"
                     ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],uVar4,uVar3);
        iVar1 = memcmp(param_3,(void *)(param_1 + 0xdc),6);
        if (iVar1 != 0) {
          return;
        }
        iVar8 = *(int *)(param_1 + 0x9c0);
        for (iVar1 = 0; iVar1 < iVar8; iVar1 = iVar1 + 1) {
          iVar2 = memcmp((void *)(*(int *)(param_1 + 0x9c8) + iVar1 * 2),param_4 + 1,2);
          if (iVar2 == 0) {
            FUN_00020a34(param_1,2,
                         "SME: Reply to pending SA Query received from %02x:%02x:%02x:%02x:%02x:%02x"
                         ,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],uVar4,
                         uVar3);
            FUN_000c0aee(param_1);
            return;
          }
        }
        pcVar6 = "SME: No matching SA Query transaction identifier found";
        uVar5 = 2;
      }
      FUN_00020a34(param_1,uVar5,pcVar6);
    }
    else {
      FUN_000204c8(2,
                   "IEEE 802.11: Ignore group-addressed SA Query frame (A1=%02x:%02x:%02x:%02x:%02x:%02x A2=%02x:%02x:%02x:%02x:%02x:%02x)"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],*param_3,
                   param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    }
  }
  return;
}
