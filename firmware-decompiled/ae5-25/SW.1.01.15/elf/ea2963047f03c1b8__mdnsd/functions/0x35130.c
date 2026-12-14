// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、FUN_00033fbe、FUN_000286b8、FUN_00011e66、malloc，使用字符串 "mDNSSendDNSMessage: invalid message %p %p %d"，并访问全局量 LAB_000351e4，根据条件分支处理。
// 名称：FUN_00035130
// 地址：0x35130
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_00035130(undefined4 param_1,short *param_2,short *param_3,undefined4 param_4,undefined2 *param_5
            ,undefined4 param_6,undefined2 param_7,uint *param_8,int param_9,undefined1 param_10)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  undefined1 *__ptr;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined *puVar8;
  short *psVar9;
  undefined4 uVar10;
  size_t __size;
  short *psVar11;
  short *psVar12;
  undefined4 in_stack_ffffffb8;
  short *local_34 [2];
  undefined2 local_2c;

  uVar7 = (undefined2)((uint)in_stack_ffffffb8 >> 0x10);
  psVar9 = param_2 + 6;
  psVar12 = param_2 + 0x117c;
  sVar1 = param_2[5];
  local_34[0] = param_3;
  if ((param_3 < psVar9) || (0x22ec < (int)param_3 - (int)psVar9)) {
    FUN_0003cd9c(0,"mDNSSendDNSMessage: invalid message %p %p %d",psVar9,param_3,
                 (int)param_3 - (int)psVar9);
    return 0xfffefffc;
  }
  psVar11 = psVar12;
  psVar2 = (short *)FUN_00033fbe();
  if (psVar2 == (short *)0x0) {
    FUN_0003cd9c(0,"mDNSSendDNSMessage: putHINFO failed msg %p end %p, limit %p",psVar9,local_34[0],
                 psVar12);
    psVar11 = psVar12;
  }
  else {
    local_34[0] = psVar2;
  }
  param_2[2] = CONCAT11((char)param_2[2],*(undefined1 *)((int)param_2 + 5));
  param_2[3] = CONCAT11((char)param_2[3],*(undefined1 *)((int)param_2 + 7));
  param_2[4] = CONCAT11((char)param_2[4],*(undefined1 *)((int)param_2 + 9));
  param_2[5] = CONCAT11((char)param_2[5],*(undefined1 *)((int)param_2 + 0xb));
  if (param_9 != 0) {
    FUN_000286b8(param_2,local_34,param_9,0,psVar11);
  }
  if (local_34[0] == (short *)0x0) {
    FUN_0003cd9c(0,"mDNSSendDNSMessage: DNSDigest_SignMessage failed");
    uVar10 = 0xfffefffd;
  }
  else if (param_8 == (uint *)0x0) {
    uVar10 = FUN_00011e66(param_1,param_2,local_34[0],param_4,param_5,param_6,
                          CONCAT22(uVar7,param_7),param_10);
  }
  else {
    uVar3 = (int)local_34[0] - (int)param_2;
    local_2c = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    uVar3 = uVar3 & 0xffff;
    __size = uVar3 + 2;
    __ptr = malloc(__size);
    if (__ptr == (undefined1 *)0x0) {
      uVar5 = FUN_00011c12(param_8,&local_2c,2);
      if (uVar5 == 2) {
        uVar5 = FUN_00011c12(param_8,param_2,uVar3);
        if (uVar3 == uVar5) {
          uVar10 = 0;
          goto LAB_000351e4;
        }
        pcVar6 = "mDNSSendDNSMessage: write msg body failed %d/%d";
      }
      else {
        pcVar6 = "mDNSSendDNSMessage: write msg length failed %d/%d";
        uVar3 = 2;
      }
      uVar10 = 0xfffeff04;
      FUN_0003cd9c(0,pcVar6,uVar5,uVar3);
    }
    else {
      *__ptr = (undefined1)local_2c;
      __ptr[1] = local_2c._1_1_;
      memcpy(__ptr + 2,param_2,uVar3);
      sVar4 = FUN_00011c12(param_8,__ptr,__size);
      if (__size == sVar4) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0xfffeff04;
        FUN_0003cd9c(0,"mDNSSendDNSMessage: write message failed %d/%d",sVar4,uVar3);
      }
      free(__ptr);
    }
  }
LAB_000351e4:
  param_2[2] = CONCAT11((char)param_2[2],*(undefined1 *)((int)param_2 + 5));
  param_2[3] = CONCAT11((char)param_2[3],*(undefined1 *)((int)param_2 + 7));
  param_2[4] = CONCAT11((char)param_2[4],*(undefined1 *)((int)param_2 + 9));
  param_2[5] = CONCAT11((char)param_2[5],*(undefined1 *)((int)param_2 + 0xb));
  if ((DAT_0007ad14 != 0) && (*param_2 != 0)) {
    if (param_8 == (uint *)0x0) {
      puVar8 = &DAT_0004027f;
    }
    else {
      puVar8 = &DAT_000440de;
      if ((*param_8 & 1) == 0) {
        puVar8 = &DAT_0004027b;
      }
    }
    if (param_5 == (undefined2 *)0x0) {
      uVar7 = 0xe914;
    }
    else {
      uVar7 = *param_5;
    }
    FUN_00034d08(param_1,uVar10,1,puVar8,0,uVar7,param_6,param_7,param_2,local_34[0]);
  }
  param_2[5] = sVar1;
  return uVar10;
}
