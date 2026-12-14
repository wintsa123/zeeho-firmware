// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003345c、FUN_0003cd9c、FUN_00034170、FUN_00037878、FUN_00033476，使用字符串 "%s No operation yet on this socket"，并访问全局量 DAT_0004f3b2，根据条件分支处理。
// 名称：FUN_00037b3c
// 地址：0x37b3c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00037b3c(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char acStack_138 [16];
  undefined1 local_128 [260];

  if (param_2[1] == 0) {
    FUN_0003345c(acStack_138,0x10,&DAT_0004f3b2,param_2[2]);
  }
  else {
    FUN_0003345c(acStack_138,0x10,&DAT_0004f3ad);
  }
  pcVar4 = (code *)param_2[0x21];
  if (pcVar4 == (code *)0x0) {
    FUN_0003cd9c(0,"%s No operation yet on this socket",acStack_138);
  }
  else if (pcVar4 == FUN_00038504 + 1) {
    iVar5 = 0;
    for (piVar3 = (int *)param_2[0x24]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar5 = iVar5 + 1;
    }
    piVar3 = (int *)*param_2;
    iVar10 = 0;
    while (piVar3 != (int *)0x0) {
      puVar1 = piVar3 + 1;
      piVar3 = (int *)*piVar3;
      if ((int *)*puVar1 == param_2) {
        iVar10 = iVar10 + 1;
      }
    }
    if (iVar10 == 1) {
      pcVar12 = "";
    }
    else {
      pcVar12 = "s";
    }
    if (iVar5 == 1) {
      pcVar11 = "";
    }
    else {
      pcVar11 = "s";
    }
    piVar9 = param_2 + 4;
    piVar3 = piVar9;
    FUN_0003cd9c(0,
                 "%s DNSServiceCreateConnection: %d registered record%s, %d kDNSServiceFlagsShareConnection operation%s PID[%d](%s)"
                 ,acStack_138,iVar5,pcVar11,iVar10,pcVar12,param_2[3],piVar9);
    for (piVar8 = (int *)param_2[0x24]; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      uVar6 = piVar8[1];
      iVar5 = param_2[0x22];
      iVar10 = param_2[0x23];
      uVar2 = FUN_00034170(piVar8[7] + 4,*(int *)(piVar8[7] + 0x24) + 4,param_1 + 0x2f);
      FUN_0003cd9c(0," ->  DNSServiceRegisterRecord   0x%08X %2d %3d %s PID[%d](%s)",iVar5,iVar10,
                   uVar6,uVar2,param_2[3],piVar9,piVar3);
    }
    for (piVar3 = (int *)*param_2; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if ((int *)piVar3[1] == param_2) {
        FUN_00037b3c(param_1,piVar3);
      }
    }
  }
  else if (pcVar4 == FUN_00038614 + 1) {
    for (piVar3 = (int *)param_2[0x1b7]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar5 = param_2[0x22];
      iVar10 = param_2[0x23];
      pcVar12 = acStack_138;
      if ((int *)param_2[0x1b7] != piVar3) {
        pcVar12 = "    ";
      }
      uVar2 = piVar3[0x216];
      local_128[0] = 0;
      if (piVar3[0x4a] != 0) {
        FUN_00037878(piVar3[0x4a],0,local_128);
      }
      FUN_0003cd9c(0,"%s DNSServiceRegister         0x%08X %2d %##s%s %u/%u PID[%d](%s)",pcVar12,
                   iVar5,iVar10,uVar2,local_128,
                   CONCAT11((char)param_2[0x27],*(undefined1 *)((int)param_2 + 0x9d)),
                   CONCAT11(*(undefined1 *)(piVar3[0x217] + 8),*(undefined1 *)(piVar3[0x217] + 9)),
                   param_2[3],param_2 + 4);
    }
  }
  else if (pcVar4 == FUN_00039498 + 1) {
    for (piVar3 = (int *)param_2[0x66]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      local_128[0] = 0;
      pcVar12 = acStack_138;
      if ((int *)param_2[0x66] != piVar3) {
        pcVar12 = "    ";
      }
      iVar10 = param_2[0x22];
      iVar5 = param_2[0x23];
      if (param_2[0x67] != 0) {
        FUN_00037878(param_2[0x67],0,local_128);
      }
      FUN_0003cd9c(0,"%s DNSServiceBrowse           0x%08X %2d %##s%s PID[%d](%s)",pcVar12,iVar10,
                   iVar5,piVar3 + 0x9d,local_128,param_2[3],param_2 + 4);
    }
  }
  else {
    if (pcVar4 == (code *)&LAB_00039824_1) {
      iVar5 = param_2[3];
      pcVar12 = "%s DNSServiceResolve          0x%08X %2d %##s PID[%d](%s)";
      piVar3 = param_2 + 0x12a;
      iVar10 = param_2[0x23];
      iVar7 = param_2[0x22];
    }
    else {
      if (pcVar4 == (code *)&LAB_00039540_1) {
        iVar5 = param_2[0x22];
        iVar10 = param_2[0x23];
        uVar2 = FUN_00033476((short)param_2[0xc0]);
        FUN_0003cd9c(0,"%s DNSServiceQueryRecord      0x%08X %2d %##s (%s) PID[%d](%s)",acStack_138,
                     iVar5,iVar10,param_2 + 0x80,uVar2,param_2[3],param_2 + 4);
        return;
      }
      if (pcVar4 != (code *)&LAB_00035fc4_1) {
        if (pcVar4 == (code *)&LAB_0003688c_1) {
          pcVar12 = "   ";
          pcVar11 = "TCP";
          if ((*(byte *)(param_2 + 0x32) & 2) == 0) {
            pcVar11 = "   ";
          }
          if ((*(byte *)(param_2 + 0x32) & 1) != 0) {
            pcVar12 = "UDP";
          }
          FUN_0003cd9c(0,
                       "%s DNSServiceNATPortMapping   0x%08X %2d %s%s Int %5d Req %5d Ext %.4a:%5d Req TTL %5d Granted TTL %5d PID[%d](%s)"
                       ,acStack_138,param_2[0x22],param_2[0x23],pcVar11,pcVar12,
                       CONCAT11(*(undefined1 *)((int)param_2 + 0xca),
                                *(undefined1 *)((int)param_2 + 0xcb)),
                       CONCAT11((char)param_2[0x24],*(undefined1 *)((int)param_2 + 0x91)),
                       param_2 + 0x2d,
                       CONCAT11((char)param_2[0x2f],*(undefined1 *)((int)param_2 + 0xbd)),
                       param_2[0x34],param_2[0x30],param_2[3],param_2 + 4);
          return;
        }
        if (pcVar4 != (code *)&LAB_00039688_1) {
          FUN_0003cd9c(0,"%s Unrecognized operation %p",acStack_138);
          return;
        }
        pcVar12 = "v4";
        if ((param_2[0x26] & 1U) == 0) {
          pcVar12 = "  ";
        }
        pcVar11 = "v6";
        if ((param_2[0x26] & 2U) == 0) {
          pcVar11 = "  ";
        }
        FUN_0003cd9c(0,"%s DNSServiceGetAddrInfo      0x%08X %2d %s%s %##s PID[%d](%s)",acStack_138,
                     param_2[0x22],param_2[0x23],pcVar12,pcVar11,param_2 + 0x83,param_2[3],
                     param_2 + 4);
        return;
      }
      iVar5 = param_2[3];
      pcVar12 = "%s DNSServiceEnumerateDomains 0x%08X %2d %##s PID[%d](%s)";
      piVar3 = param_2 + 0x81;
      iVar10 = param_2[0x23];
      iVar7 = param_2[0x22];
    }
    FUN_0003cd9c(0,pcVar12,acStack_138,iVar7,iVar10,piVar3,iVar5,param_2 + 4);
  }
  return;
}
