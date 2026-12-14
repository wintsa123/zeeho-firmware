// 功能：实现 mDNSSendDNSMessage：输出日志或调试信息；调用 LogMsgWithLevel、putHINFO、DNSDigest_SignMessage、mDNSPlatformSendUDP、mDNSPlatformWriteTCP，使用字符串 "mDNSSendDNSMessage: invalid message %p %p %d"，并访问全局量 DAT_002b8a1c，根据条件分支处理。
// 名称：mDNSSendDNSMessage
// 地址：0x155768
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
mDNSSendDNSMessage(undefined4 param_1,short *param_2,short *param_3,undefined4 param_4,
                  undefined2 *param_5,undefined4 param_6,undefined2 param_7,int *param_8,int param_9
                  )

{
  short sVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 uVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  undefined4 in_stack_ffffffb4;
  undefined2 uVar13;
  undefined4 uVar12;
  undefined4 in_stack_ffffffb8;
  short *local_34 [2];
  undefined1 local_2c;
  undefined1 local_2b;

  uVar13 = (undefined2)((uint)in_stack_ffffffb4 >> 0x10);
  uVar5 = (undefined2)((uint)in_stack_ffffffb8 >> 0x10);
  psVar9 = param_2 + 6;
  sVar1 = param_2[5];
  local_34[0] = param_3;
  if ((param_3 < psVar9) || (0x22ec < (int)param_3 - (int)psVar9)) {
    uVar8 = 0xfffefffc;
    LogMsgWithLevel(0,"mDNSSendDNSMessage: invalid message %p %p %d",psVar9,param_3,
                    (int)param_3 - (int)psVar9);
  }
  else {
    psVar11 = param_2 + 0x117c;
    psVar10 = psVar11;
    psVar2 = (short *)putHINFO();
    if (psVar2 == (short *)0x0) {
      LogMsgWithLevel(0,"mDNSSendDNSMessage: putHINFO failed msg %p end %p, limit %p",psVar9,
                      local_34[0],psVar11);
    }
    else {
      psVar11 = psVar10;
      local_34[0] = psVar2;
    }
    param_2[2] = CONCAT11((char)param_2[2],*(undefined1 *)((int)param_2 + 5));
    param_2[3] = CONCAT11((char)param_2[3],*(undefined1 *)((int)param_2 + 7));
    param_2[4] = CONCAT11((char)param_2[4],*(undefined1 *)((int)param_2 + 9));
    param_2[5] = CONCAT11((char)param_2[5],*(undefined1 *)((int)param_2 + 0xb));
    if (param_9 != 0) {
      DNSDigest_SignMessage(param_2,local_34,param_9,0,psVar11);
    }
    if (local_34[0] == (short *)0x0) {
      uVar8 = 0xfffefffd;
      LogMsgWithLevel(0,"mDNSSendDNSMessage: DNSDigest_SignMessage failed");
    }
    else if (param_8 == (int *)0x0) {
      uVar12 = param_6;
      uVar8 = mDNSPlatformSendUDP(param_1,param_2,local_34[0],param_4,param_5,param_6,
                                  CONCAT22(uVar5,param_7));
      uVar13 = (undefined2)((uint)uVar12 >> 0x10);
    }
    else {
      uVar7 = (int)local_34[0] - (int)param_2;
      local_2c = (undefined1)(uVar7 >> 8);
      local_2b = (undefined1)uVar7;
      iVar3 = mDNSPlatformWriteTCP(param_8,&local_2c,2);
      if (iVar3 == 2) {
        uVar7 = uVar7 & 0xffff;
        uVar4 = mDNSPlatformWriteTCP(param_8,param_2,uVar7);
        if (uVar7 == uVar4) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0xfffeff04;
          LogMsgWithLevel(0,"mDNSSendDNSMessage: write msg body failed %d/%d",uVar4,uVar7);
        }
      }
      else {
        uVar8 = 0xfffeff04;
        LogMsgWithLevel(0,"mDNSSendDNSMessage: write msg length failed %d/%d",iVar3,2);
      }
    }
    param_2[2] = CONCAT11((char)param_2[2],*(undefined1 *)((int)param_2 + 5));
    param_2[3] = CONCAT11((char)param_2[3],*(undefined1 *)((int)param_2 + 7));
    param_2[4] = CONCAT11((char)param_2[4],*(undefined1 *)((int)param_2 + 9));
    param_2[5] = CONCAT11((char)param_2[5],*(undefined1 *)((int)param_2 + 0xb));
    if ((mDNS_PacketLoggingEnabled != 0) && (*param_2 != 0)) {
      if (param_8 == (int *)0x0) {
        puVar6 = &DAT_002b8a1c;
      }
      else if (*param_8 << 0x1f < 0) {
        puVar6 = &DAT_002bb2b8;
      }
      else {
        puVar6 = &DAT_002b8a20;
      }
      if (param_5 == (undefined2 *)0x0) {
        uVar5 = 0xe914;
      }
      else {
        uVar5 = *param_5;
      }
      DumpPacket(param_1,uVar8,1,puVar6,0,CONCAT22(uVar13,uVar5),param_6,param_7,param_2,local_34[0]
                );
    }
    param_2[5] = sVar1;
  }
  return uVar8;
}
