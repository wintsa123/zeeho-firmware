// 功能：命令分发器：对长度大于 9 的报文解析头部，按消息类型字段（local_20）分派至 OTA/壁纸/版本处理函数，并内联处理 OTA 与壁纸数据包写入及进度统计。
// 名称：rectData
// 地址：0x4f87c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdObserver::rectData(int, char*, int) */

void __thiscall
apis::socket_l::CmdObserver::rectData(CmdObserver *this,int param_1,char *param_2,int param_3)

{
  longlong lVar1;
  QDebug *pQVar2;
  CmdSocketClient *pCVar3;
  uint uVar4;
  int iVar5;
  QDebug aQStack_38 [4];
  undefined4 uStack_34;
  uint local_30;
  char *pcStack_2c;
  char *pcStack_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;

  if (9 < param_3) {
    SocketClient::proHead((char *)&local_24);
    if (local_24._1_1_ == '\0') {
      if (local_20 == 0x10000006) {
        local_30 = local_20;
        pcStack_2c = (char *)local_1c;
        CmdSocketClient::otaDownloadProgressMessage
                  (*(undefined4 *)(this + 4),param_1,param_2,local_24);
      }
      else {
        if (local_20 == 0x10000044) {
          pCVar3 = *(CmdSocketClient **)(this + 4);
          if ((pCVar3[0x128] != (CmdSocketClient)0x0) && (pCVar3[299] != (CmdSocketClient)0x0)) {
            uVar4 = *(uint *)(pCVar3 + 0x138) + local_1c;
            iVar5 = *(int *)(pCVar3 + 0x13c) +
                    ((int)local_1c >> 0x1f) + (uint)CARRY4(*(uint *)(pCVar3 + 0x138),local_1c);
            *(uint *)(pCVar3 + 0x138) = uVar4;
            *(int *)(pCVar3 + 0x13c) = iVar5;
            lVar1 = (ulonglong)uVar4 * 100;
            iVar5 = __aeabi_uldivmod((int)lVar1,iVar5 * 100 + (int)((ulonglong)lVar1 >> 0x20),
                                     *(undefined4 *)(pCVar3 + 0x120),*(undefined4 *)(pCVar3 + 0x124)
                                    );
            if ((int)(uint)(byte)pCVar3[0x140] <= iVar5) {
              uStack_34 = 1;
              local_30 = 0x38c;
              pcStack_2c = "socket/cmdsocketclient.cpp";
              pcStack_28 =
              "void apis::socket_l::CmdSocketClient::wirtewallpaperData(int, char*, int)";
              local_24 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x38c);
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"current percent");
              QDebug::operator<<(pQVar2,iVar5);
              QDebug::~QDebug(aQStack_38);
              pCVar3[0x140] = (CmdSocketClient)((char)pCVar3[0x140] + '\x05');
            }
            if (*(FILE **)(pCVar3 + 0x130) != (FILE *)0x0) {
              fwrite(param_2 + 10,local_1c,1,*(FILE **)(pCVar3 + 0x130));
            }
            if (*(int *)(pCVar3 + 0x13c) == *(int *)(pCVar3 + 0x124) &&
                *(int *)(pCVar3 + 0x138) == *(int *)(pCVar3 + 0x120)) {
              uStack_34 = 1;
              local_30 = 0x396;
              pcStack_2c = "socket/cmdsocketclient.cpp";
              pcStack_28 =
              "void apis::socket_l::CmdSocketClient::wirtewallpaperData(int, char*, int)";
              local_24 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"totalRecvLen ok");
              QDebug::operator<<(pQVar2,*(longlong *)(pCVar3 + 0x138));
              QDebug::~QDebug(aQStack_38);
              pCVar3[0x129] = (CmdSocketClient)0x1;
              CmdSocketClient::endWallpaperByIndex(pCVar3);
            }
            CmdSocketClient::updateRemoveAutoShutdownTimer(pCVar3);
          }
          return;
        }
        if (local_20 == 0x10000005) {
          pCVar3 = *(CmdSocketClient **)(this + 4);
          if (pCVar3[0xb0] != (CmdSocketClient)0x0) {
            uVar4 = *(uint *)(pCVar3 + 0x138) + local_1c;
            iVar5 = *(int *)(pCVar3 + 0x13c) +
                    ((int)local_1c >> 0x1f) + (uint)CARRY4(*(uint *)(pCVar3 + 0x138),local_1c);
            *(uint *)(pCVar3 + 0x138) = uVar4;
            *(int *)(pCVar3 + 0x13c) = iVar5;
            lVar1 = (ulonglong)uVar4 * 100;
            iVar5 = __aeabi_uldivmod((int)lVar1,iVar5 * 100 + (int)((ulonglong)lVar1 >> 0x20),
                                     *(undefined4 *)(pCVar3 + 0x90),*(undefined4 *)(pCVar3 + 0x94));
            if ((int)(uint)(byte)pCVar3[0x140] <= iVar5) {
              uStack_34 = 1;
              local_30 = 0x228;
              pcStack_2c = "socket/cmdsocketclient.cpp";
              pcStack_28 = "void apis::socket_l::CmdSocketClient::wirteOtaData(int, char*, int)";
              local_24 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x228);
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"current percent");
              QDebug::operator<<(pQVar2,iVar5);
              QDebug::~QDebug(aQStack_38);
              pCVar3[0x140] = (CmdSocketClient)((char)pCVar3[0x140] + '\x05');
              CmdSocketClient::signalTransferDataProgress(pCVar3,iVar5);
            }
            if (*(FILE **)(pCVar3 + 0x40) != (FILE *)0x0) {
              fwrite(param_2 + 10,local_1c,1,*(FILE **)(pCVar3 + 0x40));
            }
            if (*(int *)(pCVar3 + 0x13c) == *(int *)(pCVar3 + 0x94) &&
                *(int *)(pCVar3 + 0x138) == *(int *)(pCVar3 + 0x90)) {
              uStack_34 = 1;
              local_30 = 0x232;
              pcStack_2c = "socket/cmdsocketclient.cpp";
              pcStack_28 = "void apis::socket_l::CmdSocketClient::wirteOtaData(int, char*, int)";
              local_24 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x232);
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"totalRecvLen ok");
              QDebug::operator<<(pQVar2,*(longlong *)(pCVar3 + 0x138));
              QDebug::~QDebug(aQStack_38);
              pCVar3[0xb1] = (CmdSocketClient)0x1;
              CmdSocketClient::endOta(pCVar3);
            }
            CmdSocketClient::updateRemoveAutoShutdownTimer(pCVar3);
          }
          return;
        }
      }
    }
    else if (local_20 == 0x10000011) {
      local_30 = local_20;
      pcStack_2c = (char *)local_1c;
      CmdSocketClient::versionMessage(*(CmdSocketClient **)(this + 4),param_1,param_2,local_24);
    }
    else if (local_20 < 0x10000012) {
      switch(local_20) {
      case 0x10000001:
        local_30 = local_20;
        pcStack_2c = (char *)local_1c;
        CmdSocketClient::otaStartMessage(*(undefined4 *)(this + 4),param_1,param_2,local_24);
        break;
      case 0x10000002:
        local_30 = local_1c;
        CmdSocketClient::otaPrepareTransferMessage
                  (*(CmdSocketClient **)(this + 4),param_1,local_24,local_20);
        break;
      case 0x10000003:
        local_30 = local_1c;
        CmdSocketClient::otaEndMessage(*(undefined4 *)(this + 4),param_1,local_24,local_20);
        break;
      case 0x10000007:
        local_30 = local_1c;
        CmdSocketClient::otaCancelOtaReqMessage
                  (*(CmdSocketClient **)(this + 4),param_1,local_24,local_20);
      }
    }
    else if (local_20 == 0x80000004) {
      local_30 = local_1c;
      CmdSocketClient::otaVerifyMessageAck(*(undefined4 *)(this + 4),param_1,local_24,0x80000004);
    }
    else if (local_20 < 0x80000005) {
      if (local_20 == 0x10000043) {
        local_30 = local_20;
        pcStack_2c = (char *)local_1c;
        CmdSocketClient::wallpaperStartMessage(*(undefined4 *)(this + 4),param_1,param_2,local_24);
      }
      else if (local_20 == 0x10000045) {
        local_30 = local_1c;
        CmdSocketClient::wallpaperEndMessage(*(undefined4 *)(this + 4),param_1,local_24,0x10000045);
      }
    }
    else if (local_20 == 0x80000046) {
      local_30 = local_1c;
      CmdSocketClient::wallpaperVerifyMessageAck
                (*(undefined4 *)(this + 4),param_1,local_24,0x80000046);
    }
  }
  return;
}
