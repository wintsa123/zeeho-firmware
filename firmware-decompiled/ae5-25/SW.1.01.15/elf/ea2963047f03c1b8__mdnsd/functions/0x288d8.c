// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00030fde、FUN_0003cd9c、FUN_000310a8、FUN_000124f4、memcpy，使用字符串 "ERROR: DNSDigest_VerifyMessage - TSIG algorit…"，并访问全局量 DAT_000470fc，根据条件分支处理。
// 名称：FUN_000288d8
// 地址：0x288d8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_000288d8(int param_1,int param_2,int param_3,int param_4,undefined2 *param_5,undefined2 *param_6
            )

{
  undefined1 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  undefined2 local_b0;
  undefined1 local_ac;
  undefined1 local_ab;
  byte local_aa;
  byte local_a9;
  byte local_a8;
  byte local_a7;
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [96];

  iVar10 = *(int *)(param_3 + 0x24);
  iVar9 = iVar10 + 4;
  iVar3 = FUN_00030fde(iVar9,&DAT_000470fc);
  if (iVar3 == 0) {
    FUN_0003cd9c(0,"ERROR: DNSDigest_VerifyMessage - TSIG algorithm not supported: %##s",iVar9);
    *param_5 = 9;
    uVar8 = 0x11;
LAB_0002890e:
    *param_6 = uVar8;
  }
  else {
    iVar10 = iVar10 + 0x104;
    iVar3 = FUN_000310a8(iVar9,iVar10);
    iVar6 = iVar9 + iVar3;
    iVar4 = FUN_000124f4();
    if (iVar4 == -1) {
      FUN_0003cd9c(0,"ERROR: DNSDigest_VerifyMessage - mDNSPlatformUTC returned bad time -1");
    }
    else {
      local_ac = *(undefined1 *)(iVar9 + iVar3);
      local_ab = *(undefined1 *)(iVar6 + 1);
      local_aa = *(byte *)(iVar6 + 2);
      local_a9 = *(byte *)(iVar6 + 3);
      local_a8 = *(byte *)(iVar6 + 4);
      local_a7 = *(byte *)(iVar6 + 5);
      uVar7 = (uint)local_a9 << 0x10 | (uint)local_aa << 0x18 | (uint)local_a7 | (uint)local_a8 << 8
      ;
      uVar1 = *(undefined1 *)(iVar6 + 6);
      if ((int)uVar7 < iVar4) {
        iVar4 = iVar4 - uVar7;
      }
      else {
        iVar4 = uVar7 - iVar4;
      }
      uVar2 = CONCAT11(uVar1,*(undefined1 *)(iVar6 + 7));
      iVar3 = (int)(short)uVar2;
      if (iVar4 <= (int)(uint)uVar2) {
        memcpy(auStack_94,(void *)(iVar6 + 10),0x10);
        uVar11 = (undefined1)iVar3;
        FUN_00027434(auStack_84);
        FUN_00028334(auStack_84,param_4 + 0x14d6,0x40);
        FUN_0002850c(auStack_84,param_1,param_2 - param_1);
        iVar3 = *(int *)(param_3 + 0x20);
        uVar5 = FUN_000310a8(iVar3,iVar3 + 0x100);
        FUN_0002850c(auStack_84,iVar3,uVar5);
        local_b0 = *(ushort *)(param_3 + 8) << 8 | *(ushort *)(param_3 + 8) >> 8;
        FUN_00028334(auStack_84,&local_b0,2);
        FUN_00028334(auStack_84,param_3 + 0xc,4);
        uVar5 = FUN_000310a8(iVar9,iVar10);
        FUN_0002850c(auStack_84,iVar9,uVar5);
        FUN_00028334(auStack_84,&local_ac,6);
        local_b0 = CONCAT11(uVar11,uVar1);
        FUN_00028334(auStack_84,&local_b0,2);
        local_b0 = 0;
        FUN_00028334(auStack_84,&local_b0,2);
        FUN_00028334(auStack_84,&local_b0,2);
        FUN_00027b68(auStack_a4,auStack_84);
        FUN_00027434(auStack_84);
        FUN_00028334(auStack_84,param_4 + 0x1516,0x40);
        FUN_00028334(auStack_84,auStack_a4,0x10);
        FUN_00027b68(auStack_a4,auStack_84);
        iVar3 = FUN_00011e38(auStack_a4,auStack_94,0x10);
        if (iVar3 != 0) {
          return 1;
        }
        FUN_0003cd9c(0,"ERROR: DNSDigest_VerifyMessage - bad signature");
        *param_5 = 9;
        uVar8 = 0x10;
        goto LAB_0002890e;
      }
      FUN_0003cd9c(0,"ERROR: DNSDigest_VerifyMessage - time skew > %d",(uint)uVar2,iVar3,iVar3);
    }
    *param_5 = 9;
    *param_6 = 0x12;
  }
  return 0;
}
