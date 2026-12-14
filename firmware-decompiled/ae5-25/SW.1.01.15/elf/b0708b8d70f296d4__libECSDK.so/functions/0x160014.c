// 功能：实现 mDNS_Update：设置、写入或发送数据；调用 ValidateRData、GetRRDisplayString_rdb、LogMsgWithLevel、mDNS_Lock_、IsLocalDomain，使用字符串 "Attempt to update record with invalid rdata: …"，并访问全局量 LAB_00160126，根据条件分支处理。
// 名称：mDNS_Update
// 地址：0x160014
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_Update(int param_1,int param_2,int param_3,uint param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;

  iVar1 = ValidateRData(*(undefined2 *)(param_2 + 6),param_4,param_5);
  if (iVar1 == 0) {
    uVar4 = GetRRDisplayString_rdb(param_2 + 4,param_5 + 4,param_1 + 0x37);
    LogMsgWithLevel(0,"Attempt to update record with invalid rdata: %s",uVar4);
    return -0x1000d;
  }
  mDNS_Lock_(param_1,"mDNS_Update");
  if (param_3 == 0) {
    param_3 = *(int *)(param_2 + 0xc);
  }
  iVar1 = *(int *)(param_2 + 0xc4);
  if (iVar1 != 0) {
    *(undefined4 *)(param_2 + 0xc4) = 0;
    if (*(code **)(param_2 + 0xcc) != (code *)0x0) {
      (**(code **)(param_2 + 0xcc))(param_1,param_2,iVar1,*(undefined2 *)(param_2 + 200));
    }
  }
  *(int *)(param_2 + 0xc4) = param_5;
  *(short *)(param_2 + 200) = (short)param_4;
  *(undefined4 *)(param_2 + 0xcc) = param_6;
  if (1 < *(int *)(param_2 + 0x78) - 2U) {
    iVar1 = IsLocalDomain(*(undefined4 *)(param_2 + 0x20));
    if (iVar1 == 0) {
      iVar1 = uDNS_UpdateRecord(param_1,param_2);
      if (iVar1 != 0) {
        *(undefined4 *)(param_2 + 0xc4) = 0;
        *(undefined2 *)(param_2 + 200) = 0;
      }
      mDNS_Unlock_(param_1,"mDNS_Update");
      return iVar1;
    }
    if ((1 < *(int *)(param_2 + 0x78) - 2U) &&
       (((*(int *)(param_2 + 0xc) != param_3 || (*(ushort *)(param_2 + 0x10) != param_4)) ||
        (iVar1 = mDNSPlatformMemSame(*(int *)(param_2 + 0x24) + 4,param_5 + 4,param_4), iVar1 == 0))
       )) {
      *(undefined1 *)(param_2 + 0x7e) = 8;
      FUN_001587e0(param_1,param_2);
      iVar3 = mDNSPlatformOneSecond;
      uVar7 = *(uint *)(param_2 + 0xd0);
      iVar1 = *(int *)(param_2 + 0xd4);
      iVar2 = mDNSPlatformOneSecond * 6;
      while (iVar1 != 0) {
        iVar6 = *(int *)(param_1 + 0xdc) - iVar1;
        while( true ) {
          if (iVar6 < 0) {
            iVar1 = *(int *)(param_2 + 0xd8);
            if ((iVar1 == 0) && (uVar7 != 0)) {
              uVar7 = uVar7 - 1;
              *(uint *)(param_2 + 0xd0) = uVar7;
            }
            goto LAB_00160126;
          }
          uVar7 = uVar7 + 1;
          *(uint *)(param_2 + 0xd0) = uVar7;
          if (9 < uVar7) {
            *(undefined4 *)(param_2 + 0xd4) = 0;
            goto LAB_0016010c;
          }
          iVar1 = iVar1 + iVar2;
          if (iVar1 != 0) break;
          *(undefined4 *)(param_2 + 0xd4) = 1;
          iVar1 = 1;
          iVar6 = *(int *)(param_1 + 0xdc) + -1;
        }
        *(int *)(param_2 + 0xd4) = iVar1;
      }
LAB_0016010c:
      iVar1 = *(int *)(param_2 + 0xd8);
      if ((iVar1 == 0) && (uVar7 != 0)) {
        uVar7 = uVar7 - 1;
        *(uint *)(param_2 + 0xd0) = uVar7;
      }
      iVar2 = *(int *)(param_1 + 0xdc) + iVar3 * 6;
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      *(int *)(param_2 + 0xd4) = iVar2;
LAB_00160126:
      if (uVar7 + 1 < (uint)*(byte *)(param_2 + 0x7e)) {
        *(char *)(param_2 + 0x7e) = (char)(uVar7 + 1);
      }
      if (uVar7 < 6) {
        iVar2 = 6 - uVar7;
        if (iVar1 == 0) {
          iVar1 = iVar3 * iVar2 + *(int *)(param_1 + 0xdc);
          if (iVar1 == 0) {
            iVar1 = 1;
          }
          *(int *)(param_2 + 0xd8) = iVar1;
        }
        iVar3 = *(int *)(param_2 + 0xb4);
        *(int *)(param_2 + 0xb4) = iVar3 * 4;
        *(int *)(param_2 + 0xb8) = iVar1 + iVar3 * -4;
        if (iVar2 == 1) {
          pcVar5 = "";
        }
        else {
          pcVar5 = "s";
        }
        LogMsgWithLevel(0,"Excessive update rate for %##s; delaying announcement by %ld second%s",
                        *(undefined4 *)(param_2 + 0x20),iVar2,pcVar5);
      }
      *(int *)(param_2 + 0xc) = param_3;
      goto LAB_00160088;
    }
  }
  FUN_00158a54(param_1,param_2);
LAB_00160088:
  mDNS_Unlock_(param_1,"mDNS_Update");
  return 0;
}
