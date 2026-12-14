// 功能：实现 mDNSCoreIntervalToNextWake：处理相关业务逻辑；调用 __aeabi_idiv、LogMsgWithLevel、GetRRDisplayString_rdb，使用字符串 "ComputeWakeTime: %p %s Int %5d Ext %5d Err %d…"，并访问全局量 DAT_002b8a20，根据条件分支处理。
// 名称：mDNSCoreIntervalToNextWake
// 地址：0x15b48c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNSCoreIntervalToNextWake(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  undefined *local_40;
  undefined4 local_30;

  piVar12 = *(int **)(param_1 + 0x27b8);
  iVar15 = mDNSPlatformOneSecond * 0x1c20 + param_2;
  if (piVar12 != (int *)0x0) {
    local_40 = &DAT_002b8a20;
    do {
      iVar4 = mDNSPlatformOneSecond;
      if (((char)piVar12[10] != '\0') && (iVar16 = piVar12[1], iVar16 != 0)) {
        iVar13 = iVar16 - param_2;
        if (mDNSPlatformOneSecond * 4 < iVar13) {
          iVar16 = iVar16 - iVar13 / 10;
          if (0 < iVar15 - iVar16) {
            iVar15 = iVar16;
          }
          if (mDNS_LoggingEnabled != 0) {
            if ((char)piVar12[10] == '\x02') {
              puVar14 = local_40;
            }
            else {
              puVar14 = &DAT_002b8a1c;
            }
            uVar2 = *(undefined1 *)((int)piVar12 + 0x2a);
            uVar3 = *(undefined1 *)((int)piVar12 + 0x2b);
            uVar1 = *(undefined1 *)((int)piVar12 + 0x1d);
            iVar11 = piVar12[7];
            iVar10 = piVar12[9];
            if (piVar12[3] == 0) {
              local_30 = 0;
            }
            else {
              local_30 = __aeabi_idiv(piVar12[3] - param_2,mDNSPlatformOneSecond);
            }
            uVar5 = __aeabi_idiv(iVar16 - param_2,iVar4);
            uVar6 = __aeabi_idiv(iVar13,iVar4);
            uVar7 = __aeabi_idiv(piVar12[2],iVar4);
            LogMsgWithLevel(2,
                            "ComputeWakeTime: %p %s Int %5d Ext %5d Err %d Retry %5d Interval %5d Expire %5d Wake %5d"
                            ,piVar12,puVar14,CONCAT11(uVar2,uVar3),CONCAT11((char)iVar11,uVar1),
                            iVar10,local_30,uVar7,uVar6,uVar5);
          }
        }
      }
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  piVar12 = *(int **)(param_1 + 0x1fc0);
  if (piVar12 != (int *)0x0) {
    do {
      iVar4 = mDNSPlatformOneSecond;
      iVar16 = piVar12[0x39];
      iVar13 = iVar16 - param_2;
      if (iVar16 != 0) {
        iVar16 = iVar16 - iVar13 / 10;
        if (mDNSPlatformOneSecond * 4 < iVar13) {
          if (0 < iVar15 - iVar16) {
            iVar15 = iVar16;
          }
          if (mDNS_LoggingEnabled != 0) {
            iVar11 = piVar12[0x2d];
            uVar5 = __aeabi_idiv(iVar11,mDNSPlatformOneSecond);
            uVar6 = __aeabi_idiv((piVar12[0x2e] + iVar11) - param_2,iVar4);
            uVar7 = __aeabi_idiv(iVar13,iVar4);
            uVar8 = __aeabi_idiv(iVar16 - param_2,iVar4);
            uVar9 = GetRRDisplayString_rdb(piVar12 + 1,piVar12[9] + 4,param_1 + 0x37);
            LogMsgWithLevel(2,"ComputeWakeTime: %p Int %7d Next %7d Expire %7d Wake %7d %s",piVar12,
                            uVar5,uVar6,uVar7,uVar8,uVar9);
          }
        }
      }
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  return iVar15 - param_2;
}
