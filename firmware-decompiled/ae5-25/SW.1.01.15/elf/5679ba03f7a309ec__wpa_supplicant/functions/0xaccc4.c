// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000208a8、FUN_000ac968、d，使用字符串 "OpenSSL: session ver=0x%x content_type=%d"，并访问全局量 LAB_000acd22，按多分支选择处理路径。
// 名称：FUN_000accc4
// 地址：0xaccc4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000accc4(int param_1,undefined4 param_2,int param_3,byte *param_4,uint param_5,
                 undefined4 param_6,int param_7)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;

  if (param_1 == 2) {
    FUN_000204c8(2,"OpenSSL: session ver=0x%x content_type=%d",param_2,param_3);
    FUN_000208a8(1,"OpenSSL: Data",param_4,param_5);
    return;
  }
  if (param_1 == 0) {
    pcVar5 = "RX";
  }
  else {
    pcVar5 = "TX";
  }
  uVar2 = FUN_000ac968(param_3);
  if (param_3 == 0x101) {
    if ((param_4 != (byte *)0x0) && (param_5 == 1)) {
      pcVar3 = (char *)FUN_000ac968(*param_4);
      goto LAB_000acd22;
    }
  }
  else if (((param_3 == 0x16) && (param_4 != (byte *)0x0)) && (param_5 != 0)) {
    bVar1 = *param_4;
    if (bVar1 < 0x19) {
      switch(bVar1) {
      case 0:
        pcVar3 = "hello request";
        break;
      case 1:
        pcVar3 = "client hello";
        break;
      case 2:
        pcVar3 = "server hello";
        break;
      case 3:
        pcVar3 = "hello verify request";
        break;
      case 4:
        pcVar3 = "new session ticket";
        break;
      case 5:
        pcVar3 = "end of early data";
        break;
      case 6:
        pcVar3 = "hello retry request";
        break;
      default:
        pcVar3 = "?";
        break;
      case 8:
        pcVar3 = "encrypted extensions";
        break;
      case 0xb:
        pcVar3 = "certificate";
        break;
      case 0xc:
        pcVar3 = "server key exchange";
        break;
      case 0xd:
        pcVar3 = "certificate request";
        break;
      case 0xe:
        pcVar3 = "server hello done";
        break;
      case 0xf:
        pcVar3 = "certificate verify";
        break;
      case 0x10:
        pcVar3 = "client key exchange";
        break;
      case 0x14:
        pcVar3 = "finished";
        break;
      case 0x15:
        pcVar3 = "certificate url";
        break;
      case 0x16:
        pcVar3 = "certificate status";
        break;
      case 0x17:
        pcVar3 = "supplemental data";
        break;
      case 0x18:
        pcVar3 = "key update";
      }
    }
    else {
      pcVar3 = "message hash";
      if (bVar1 != 0xfe) {
        pcVar3 = "?";
      }
    }
    goto LAB_000acd22;
  }
  pcVar3 = "";
LAB_000acd22:
  iVar6 = param_3;
  FUN_000204c8(2,"OpenSSL: %s ver=0x%x content_type=%d (%s/%s)",pcVar5,param_2,param_3,uVar2,pcVar3)
  ;
  FUN_000208a8(1,"OpenSSL: Message",param_4,param_5);
  if (((param_3 == 0x18) && (2 < param_5)) && (*param_4 == 1)) {
    uVar4 = CONCAT11(param_4[1],param_4[2]) + 3;
    if (param_5 < uVar4) {
      FUN_000204c8(5,"OpenSSL: Heartbeat attack detected",param_4[1],uVar4,iVar6,uVar2,pcVar3);
      *(byte *)(param_7 + 0x50) = *(byte *)(param_7 + 0x50) | 8;
    }
  }
  return;
}
