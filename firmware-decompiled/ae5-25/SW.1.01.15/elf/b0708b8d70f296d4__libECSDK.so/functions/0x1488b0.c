// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 getQuestion、SameDomainName、mDNSSameAddress、LogMsgWithLevel、d，使用字符串 "NOTE: Reply did not come from address to whic…"，并访问全局量 DAT_002b7a34，根据条件分支处理。
// 名称：FUN_001488b0
// 地址：0x1488b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001488b0(int param_1,short *param_2,undefined4 param_3,undefined4 param_4,ushort param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_28c [308];
  undefined1 auStack_158 [256];
  int local_58;

  if ((((param_2[2] == 1) &&
       (iVar3 = getQuestion(param_2,param_2 + 6,param_3,0,auStack_28c), iVar3 != 0)) &&
      (local_58 == 0x1000c)) && (iVar3 = SameDomainName(auStack_158,&DAT_002b7a34), iVar3 != 0)) {
    iVar3 = 1;
    if ((*(byte *)((int)param_2 + 3) & 0xf) == 0) {
      if (param_2[3] == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = 2;
      }
    }
    piVar7 = *(int **)(param_1 + 0x1fec);
    if (piVar7 != (int *)0x0) {
      do {
        if (piVar7[9] != iVar3) {
          piVar6 = piVar7 + 2;
          iVar4 = mDNSSameAddress(param_4,piVar6);
          if (iVar4 == 0) {
            iVar4 = piVar7[9];
LAB_0014895a:
            if ((iVar4 != 0) || (bVar1 = false, *(short *)((int)piVar7 + 0x1e) != *param_2))
            goto LAB_00148966;
          }
          else {
            iVar4 = piVar7[9];
            if (param_5 != *(ushort *)(piVar7 + 7)) goto LAB_0014895a;
            bVar1 = true;
          }
          piVar7[9] = iVar3;
          if (iVar3 == 1) {
            if (mDNS_LoggingEnabled != 0) {
              if (bVar1) {
                pcVar5 = "";
              }
              else {
                pcVar5 = " NOTE: Reply did not come from address to which query was sent";
              }
              LogMsgWithLevel(3,"DNS Server %#a:%d (%#a:%d) %d passed%s",piVar6,
                              CONCAT11((char)piVar7[7],*(undefined1 *)((int)piVar7 + 0x1d)),param_4,
                              param_5 >> 8 | param_5 << 8,
                              CONCAT11(*(undefined1 *)((int)piVar7 + 0x1e),
                                       *(undefined1 *)((int)piVar7 + 0x1f)),pcVar5);
            }
            piVar6 = *(int **)(param_1 + 0x130);
            if (piVar6 != (int *)0x0) {
              do {
                if (((int *)piVar6[0x32] == piVar7) && (iVar4 = FUN_001485f4(piVar6), iVar4 == 0)) {
                  *(undefined1 *)(piVar6 + 0x36) = 0;
                  iVar4 = mDNSPlatformOneSecond;
                  piVar6[4] = mDNSPlatformOneSecond;
                  piVar6[3] = *(int *)(param_1 + 0xdc) - iVar4;
                  *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xdc);
                }
                piVar6 = (int *)*piVar6;
              } while (piVar6 != (int *)0x0);
            }
          }
          else {
            if (bVar1) {
              pcVar5 = "";
            }
            else {
              pcVar5 = " NOTE: Reply did not come from address to which query was sent";
            }
            LogMsgWithLevel(0,
                            "NOTE: Wide-Area Service Discovery disabled to avoid crashing defective DNS relay %#a:%d (%#a:%d) %d%s"
                            ,piVar6,CONCAT11((char)piVar7[7],*(undefined1 *)((int)piVar7 + 0x1d)),
                            param_4,param_5 >> 8 | param_5 << 8,
                            CONCAT11(*(undefined1 *)((int)piVar7 + 0x1e),
                                     *(undefined1 *)((int)piVar7 + 0x1f)),pcVar5);
          }
        }
LAB_00148966:
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
