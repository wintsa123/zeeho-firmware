// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、d、FUN_0003a67c、FUN_0003a692，使用字符串 "Access-Request"，并访问全局量 LAB_0003aa6c，按多分支选择处理路径。
// 名称：FUN_0003aa58
// 地址：0x3aa58
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003aa58(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  uint uVar4;

  pbVar2 = *(byte **)(param_1 + 4);
  bVar1 = *pbVar2;
  if (bVar1 < 0xe) {
    if (bVar1 != 0) {
      switch(bVar1) {
      case 1:
        pcVar3 = "Access-Request";
        break;
      case 2:
        pcVar3 = "Access-Accept";
        break;
      case 3:
        pcVar3 = "Access-Reject";
        break;
      case 4:
        pcVar3 = "Accounting-Request";
        break;
      case 5:
        pcVar3 = "Accounting-Response";
        break;
      default:
        goto switchD_0003aa94_caseD_6;
      case 0xb:
        pcVar3 = "Access-Challenge";
        break;
      case 0xc:
        pcVar3 = "Status-Server";
        break;
      case 0xd:
        pcVar3 = "Status-Client";
      }
      goto LAB_0003aa6c;
    }
  }
  else {
    if (0x2d < bVar1) {
      pcVar3 = "?Unknown?";
      if (bVar1 == 0xff) {
        pcVar3 = "Reserved";
      }
      goto LAB_0003aa6c;
    }
    if (0x27 < bVar1) {
      switch(bVar1) {
      case 0x29:
        pcVar3 = "Disconnect-ACK";
        break;
      case 0x2a:
        pcVar3 = "Disconnect-NAK";
        break;
      case 0x2b:
        pcVar3 = "CoA-Request";
        break;
      case 0x2c:
        pcVar3 = "CoA-ACK";
        break;
      case 0x2d:
        pcVar3 = "CoA-NAK";
        break;
      default:
        pcVar3 = "Disconnect-Request";
      }
      goto LAB_0003aa6c;
    }
  }
switchD_0003aa94_caseD_6:
  pcVar3 = "?Unknown?";
LAB_0003aa6c:
  FUN_000337a0(3,"RADIUS message: code=%d (%s) identifier=%d length=%d",bVar1,pcVar3,pbVar2[1],
               *(ushort *)(pbVar2 + 2) << 8 | *(ushort *)(pbVar2 + 2) >> 8,param_3);
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x10); uVar4 = uVar4 + 1) {
    FUN_0003a67c(param_1,uVar4);
    FUN_0003a692();
  }
  return;
}
