// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp、FUN_000c5e3c、FUN_000c5e88，使用字符串 "SUCCESS"，并访问全局量 LAB_000c6476，根据条件分支处理。
// 名称：FUN_000c9100
// 地址：0xc9100
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9100(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,uint param_7,int param_8)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;

  if (param_8 == 0) {
    pcVar5 = "SUCCESS";
  }
  else {
    pcVar5 = "no-ACK";
    if (param_8 != 1) {
      pcVar5 = "FAILED";
    }
  }
  FUN_000204c8(2,"GAS: TX status: freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x result=%s",param_2,
               *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],pcVar5);
  bVar3 = param_8 == 0;
  iVar4 = *(int *)(param_1 + 0xd14);
  if (((param_7 < 0x1b) || (*(char *)(param_6 + 0x18) != '\x04')) ||
     ((cVar2 = *(char *)(param_6 + 0x19), cVar2 != '\v' && (cVar2 != '\r')))) {
    return;
  }
  pcVar5 = "initial";
  if (cVar2 != '\v') {
    pcVar5 = "comeback";
  }
  cVar2 = *(char *)(param_6 + 0x1a);
  FUN_000204c8(2,"GAS: TX status dst=%02x:%02x:%02x:%02x:%02x:%02x ack=%d %s dialog_token=%u",
               *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],bVar3,pcVar5,cVar2);
  puVar1 = (undefined4 *)(iVar4 + 8);
  puVar6 = (undefined4 *)*puVar1;
  do {
    if (puVar6 == puVar1) {
      pcVar5 = "GAS: No pending response matches TX status";
LAB_000c6476:
      FUN_000204c8(2,pcVar5);
      return;
    }
    if ((*(char *)((int)puVar6 + 0x1e) == cVar2) &&
       (iVar4 = memcmp(param_3,puVar6 + 6,6), iVar4 == 0)) {
      if (bVar3) {
        if (puVar6[4] == 0) {
          if (*(short *)(puVar6 + 9) != 0) {
            pcVar5 = "GAS: Waiting for response - keep pending entry";
            goto LAB_000c6476;
          }
        }
        else if ((uint)puVar6[2] < *(uint *)(puVar6[4] + 4)) {
          pcVar5 = "GAS: More fragments remaining - keep pending entry";
          goto LAB_000c6476;
        }
        pcVar5 = "GAS: Last fragment of the response sent out - drop pending entry";
      }
      else {
        pcVar5 = "GAS: No ACK received - drop pending entry";
      }
      FUN_000204c8(2,pcVar5);
      (**(code **)(puVar6[8] + 0x18))(*(undefined4 *)(puVar6[8] + 0x1c),puVar6[4],bVar3);
      puVar6[4] = 0;
      FUN_000c5e3c(puVar6);
      FUN_000c5e88();
      return;
    }
    puVar6 = (undefined4 *)*puVar6;
  } while( true );
}
