// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、FUN_00024f92、FUN_00096a7a、FUN_0001fd2a、FUN_000a8904，使用字符串 "dot1xPaePortNumber=%d dot1xPaePortProtocolVer…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e052
// 地址：0x8e052
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0008e052(undefined4 param_1,int param_2,char *param_3,size_t param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  ulonglong param3;
  int local_38;
  int local_34;

  iVar6 = *(int *)(param_2 + 0x5c);
  if (((iVar6 == 0) ||
      (uVar7 = snprintf(param_3,param_4,
                        "dot1xPaePortNumber=%d\ndot1xPaePortProtocolVersion=%d\ndot1xPaePortCapabilities=1\ndot1xPaePortInitialize=%d\ndot1xPaePortReauthenticate=FALSE\n"
                        ,(uint)*(ushort *)(param_2 + 0x1c),3,(uint)*(byte *)(iVar6 + 0x18)),
      (int)uVar7 < 0)) || (param_4 <= uVar7)) {
    uVar7 = 0;
  }
  else {
    pcVar5 = "TRUE";
    if (*(char *)(iVar6 + 0x8c) == '\0') {
      pcVar1 = "FALSE";
    }
    else {
      pcVar1 = "TRUE";
    }
    if (*(char *)(iVar6 + 0x1b) == '\0') {
      pcVar5 = "FALSE";
    }
    uVar2 = snprintf(param_3 + uVar7,param_4 - uVar7,
                     "dot1xAuthPaeState=%d\ndot1xAuthBackendAuthState=%d\ndot1xAuthAdminControlledDirections=%d\ndot1xAuthOperControlledDirections=%d\ndot1xAuthAuthControlledPortStatus=%d\ndot1xAuthAuthControlledPortControl=%d\ndot1xAuthQuietPeriod=%u\ndot1xAuthServerTimeout=%u\ndot1xAuthReAuthPeriod=%u\ndot1xAuthReAuthEnabled=%s\ndot1xAuthKeyTxEnabled=%s\n"
                     ,*(int *)(iVar6 + 0x24) + 1,*(int *)(iVar6 + 0x68) + 1,*(int *)(iVar6 + 0xa0),
                     *(int *)(iVar6 + 0xa4),*(int *)(iVar6 + 0x10),*(int *)(iVar6 + 0x1c),
                     *(uint *)(iVar6 + 0x34),*(uint *)(iVar6 + 0x6c),*(uint *)(iVar6 + 0x88),pcVar1,
                     pcVar5);
    if ((-1 < (int)uVar2) && (uVar2 < param_4 - uVar7)) {
      uVar7 = uVar7 + uVar2;
      uVar2 = snprintf(param_3 + uVar7,param_4 - uVar7,
                       "dot1xAuthEapolFramesRx=%u\ndot1xAuthEapolFramesTx=%u\ndot1xAuthEapolStartFramesRx=%u\ndot1xAuthEapolLogoffFramesRx=%u\ndot1xAuthEapolRespIdFramesRx=%u\ndot1xAuthEapolRespFramesRx=%u\ndot1xAuthEapolReqIdFramesTx=%u\ndot1xAuthEapolReqFramesTx=%u\ndot1xAuthInvalidEapolFramesRx=%u\ndot1xAuthEapLengthErrorFramesRx=%u\ndot1xAuthLastEapolFrameVersion=%u\ndot1xAuthLastEapolFrameSource=%02x:%02x:%02x:%02x:%02x:%02x\n"
                       ,*(uint *)(iVar6 + 0xac),*(uint *)(iVar6 + 0xb0),*(uint *)(iVar6 + 0xb4),
                       *(uint *)(iVar6 + 0xb8),*(uint *)(iVar6 + 0xbc),*(uint *)(iVar6 + 0xc0),
                       *(uint *)(iVar6 + 0xc4),*(uint *)(iVar6 + 200),*(uint *)(iVar6 + 0xcc),
                       *(uint *)(iVar6 + 0xd0),*(uint *)(iVar6 + 0xd4),(uint)*(byte *)(iVar6 + 0xd8)
                       ,(uint)*(byte *)(iVar6 + 0xd9),(uint)*(byte *)(iVar6 + 0xda),
                       (uint)*(byte *)(iVar6 + 0xdb),(uint)*(byte *)(iVar6 + 0xdc),
                       (uint)*(byte *)(iVar6 + 0xdd));
      if ((-1 < (int)uVar2) && (uVar2 < param_4 - uVar7)) {
        uVar7 = uVar7 + uVar2;
        uVar2 = snprintf(param_3 + uVar7,param_4 - uVar7,
                         "dot1xAuthEntersConnecting=%u\ndot1xAuthEapLogoffsWhileConnecting=%u\ndot1xAuthEntersAuthenticating=%u\ndot1xAuthAuthSuccessesWhileAuthenticating=%u\ndot1xAuthAuthTimeoutsWhileAuthenticating=%u\ndot1xAuthAuthFailWhileAuthenticating=%u\ndot1xAuthAuthEapStartsWhileAuthenticating=%u\ndot1xAuthAuthEapLogoffWhileAuthenticating=%u\ndot1xAuthAuthReauthsWhileAuthenticated=%u\ndot1xAuthAuthEapStartsWhileAuthenticated=%u\ndot1xAuthAuthEapLogoffWhileAuthenticated=%u\ndot1xAuthBackendResponses=%u\ndot1xAuthBackendAccessChallenges=%u\ndot1xAuthBackendOtherRequestsToSupplicant=%u\ndot1xAuthBackendAuthSuccesses=%u\ndot1xAuthBackendAuthFails=%u\n"
                         ,*(uint *)(iVar6 + 0x3c),*(uint *)(iVar6 + 0x40),*(uint *)(iVar6 + 0x44),
                         *(uint *)(iVar6 + 0x48),*(uint *)(iVar6 + 0x4c),*(uint *)(iVar6 + 0x50),
                         *(uint *)(iVar6 + 0x54),*(uint *)(iVar6 + 0x58),*(uint *)(iVar6 + 0x5c),
                         *(uint *)(iVar6 + 0x60),*(uint *)(iVar6 + 100),*(uint *)(iVar6 + 0x70),
                         *(uint *)(iVar6 + 0x74),*(uint *)(iVar6 + 0x78),*(uint *)(iVar6 + 0x7c),
                         *(uint *)(iVar6 + 0x80));
        if ((-1 < (int)uVar2) && (uVar2 < param_4 - uVar7)) {
          uVar7 = uVar7 + uVar2;
          FUN_00024f92(&local_38);
          uVar2 = local_38 - *(int *)(param_2 + 0x70);
          if (local_34 - *(int *)(param_2 + 0x74) < 0) {
            uVar2 = uVar2 - 1;
          }
          pcVar5 = (char *)0x0;
          if (*(int *)(iVar6 + 0x10c) != 0) {
            if (*(int *)(iVar6 + 0xf4) == 0) {
              iVar3 = FUN_00096a7a(*(int *)(iVar6 + 0x10c),&local_38);
              pcVar5 = (char *)0x0;
              if (iVar3 != 0) {
                pcVar5 = (char *)FUN_0001fd2a(iVar3,local_38);
              }
            }
            else {
              pcVar5 = (char *)0x0;
            }
          }
          param3 = *(ulonglong *)(param_2 + 0x68);
          uVar4 = FUN_000a8904(*(undefined4 *)(param_2 + 0x9c));
          if ((uVar4 & 0x13fc0a1) == 0) {
            iVar3 = 2;
          }
          else {
            iVar3 = 1;
          }
          pcVar1 = *(char **)(iVar6 + 0xf4);
          if ((*(char **)(iVar6 + 0xf4) == (char *)0x0) && (pcVar1 = "N/A", pcVar5 != (char *)0x0))
          {
            pcVar1 = pcVar5;
          }
          uVar2 = snprintf(param_3 + uVar7,param_4 - uVar7,
                           "dot1xAuthSessionId=%016llX\ndot1xAuthSessionAuthenticMethod=%d\ndot1xAuthSessionTime=%u\ndot1xAuthSessionTerminateCause=999\ndot1xAuthSessionUserName=%s\n"
                           ,param3,iVar3,uVar2,pcVar1);
          free(pcVar5);
          if ((-1 < (int)uVar2) && (uVar2 < param_4 - uVar7)) {
            uVar7 = uVar7 + uVar2;
            if (*(int *)(iVar6 + 0x120) != 0 || *(int *)(iVar6 + 0x124) != 0) {
              uVar2 = snprintf(param_3 + uVar7,param_4 - uVar7,"authMultiSessionId=%016llX\n",
                               *(ulonglong *)(iVar6 + 0x120));
              if ((int)uVar2 < 0) {
                return uVar7;
              }
              if (param_4 - uVar7 <= uVar2) {
                return uVar7;
              }
              uVar7 = uVar7 + uVar2;
            }
            pcVar5 = (char *)FUN_000977d8(0,*(undefined1 *)(iVar6 + 0xfc));
            pcVar1 = (char *)FUN_000977d8(0,*(undefined1 *)(iVar6 + 0xfd));
            uVar2 = snprintf(param_3 + uVar7,param_4 - uVar7,
                             "last_eap_type_as=%d (%s)\nlast_eap_type_sta=%d (%s)\n",
                             (uint)*(byte *)(iVar6 + 0xfc),pcVar5,(uint)*(byte *)(iVar6 + 0xfd),
                             pcVar1);
            if ((-1 < (int)uVar2) && (uVar2 < param_4 - uVar7)) {
              uVar7 = uVar7 + uVar2;
            }
          }
        }
      }
    }
  }
  return uVar7;
}
