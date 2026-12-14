// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00015224、FUN_00011e5e、FUN_0001299a、FUN_0003cd9c、FUN_0003345c，使用字符串 "mDNSPlatformRetrieveTCPInfo: mDNSPlatformRetr…"，并访问全局量 LAB_00017a96，根据条件分支处理。
// 名称：FUN_00017a0c
// 地址：0x17a0c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00017a0c(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  char *pcVar4;
  uint __n;
  uint uVar5;
  int iVar6;
  undefined2 local_17c;
  undefined2 local_178;
  undefined2 local_176;
  int local_174 [4];
  undefined2 local_164;
  int local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined2 local_154;
  int local_150;
  int local_14c;
  int iStack_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int iStack_134;
  int local_130;
  int local_12c;
  char local_128;
  undefined1 auStack_127 [259];

  local_150 = 0;
  local_14c = 0;
  iStack_148 = 0;
  local_144 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  iStack_134 = 0;
  local_130 = 0;
  local_12c = 0;
  local_174[3] = 0;
  local_164 = 0;
  local_17c = 0;
  local_178 = 0;
  local_174[0] = 0;
  local_174[1] = 0;
  local_174[2] = 0;
  local_176 = 0;
  FUN_00015224(param_2,local_174,&local_150,&local_13c,local_174 + 3,local_174 + 1,local_174 + 2,
               &local_17c,&local_178,&local_176);
  if (local_174[0] != 0) {
    if (local_150 == 4) {
      if (local_14c == 0) goto LAB_00017a96;
    }
    else if ((local_150 == 6) &&
            (((local_14c == 0 && iStack_148 == 0) && local_144 == 0) && local_140 == 0))
    goto LAB_00017a96;
    if (local_13c == 4) {
      if (local_138 == 0) goto LAB_00017a96;
    }
    else if ((local_13c == 6) &&
            (((local_138 == 0 && iStack_134 == 0) && local_130 == 0) && local_12c == 0))
    goto LAB_00017a96;
    if ((local_17c != 0) && (local_178 != 0)) {
      if (param_4 == 0) {
        FUN_00011e5e(&local_160,0x10);
        iVar6 = FUN_0001299a(param_1,&local_150,&local_17c,&local_13c,&local_178,&local_160);
        if (iVar6 != 0) {
          FUN_0003cd9c(0,"mDNSPlatformRetrieveTCPInfo: mDNSPlatformRetrieveTCPInfo failed %d",iVar6)
          ;
          return iVar6;
        }
        if ((param_3 != 0) && (local_160 != *(int *)(param_3 + 0x1580))) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,
                         "mDNSPlatformRetrieveTCPInfo: InterfaceID  mismatch mti.IntfId = %p InterfaceID = %p"
                        );
          }
          return -0x10004;
        }
        if (local_150 == 4) {
          pcVar4 = "t=%d i=%d c=%d h=%#a d=%#a l=%u r=%u m=%.6a s=%u a=%u w=%u";
        }
        else {
          pcVar4 = "t=%d i=%d c=%d H=%#a D=%#a l=%u r=%u m=%.6a s=%u a=%u w=%u";
        }
        sVar1 = FUN_0003345c(auStack_127,0xff,pcVar4,local_174[0],0x1e,10,&local_150,&local_13c,
                             CONCAT11((undefined1)local_17c,local_17c._1_1_),
                             CONCAT11((undefined1)local_178,local_178._1_1_),local_174 + 3,local_15c
                             ,uStack_158,local_154);
      }
      else {
        if (local_150 == 4) {
          pcVar4 = "t=%d i=%d c=%d h=%#a d=%#a l=%u r=%u m=%s";
        }
        else {
          pcVar4 = "t=%d i=%d c=%d H=%#a D=%#a l=%u r=%u m=%s";
        }
        sVar1 = FUN_0003345c(auStack_127,0xff,pcVar4,local_174[0],0x1e,10,&local_150,&local_13c,
                             CONCAT11((undefined1)local_17c,local_17c._1_1_),
                             CONCAT11((undefined1)local_178,local_178._1_1_),param_5);
      }
      if (sVar1 == 0xff) {
        uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
        FUN_0003cd9c(0,0x3ffe0,uVar2);
      }
      else {
        local_128 = (char)sVar1 + '\x01';
        __n = (uint)(ushort)(sVar1 + 2);
        uVar5 = __n;
        if (__n < 0x108) {
          uVar5 = 0x108;
        }
        puVar3 = malloc(uVar5 + 4);
        if (puVar3 != (undefined2 *)0x0) {
          *puVar3 = (short)uVar5;
          memcpy(puVar3 + 2,&local_128,__n);
          iVar6 = param_2 + 4;
          if (*(int *)(param_2 + 0x24) != param_2 + 0x278) {
            if (DAT_0007ad18 != 0) {
              uVar2 = FUN_00034170(iVar6,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
              FUN_0003cd9c(2,
                           "UpdateKeepaliveRData: Freed allocated memory for keep alive packet: %s "
                           ,uVar2);
            }
            free(*(void **)(param_2 + 0x24));
          }
          FUN_00032614(iVar6,puVar3,__n);
          if (DAT_0007ad18 == 0) {
            return 0;
          }
          uVar2 = FUN_00034170(iVar6,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
          FUN_0003cd9c(2,"UpdateKeepaliveRData: successfully updated the record %s",uVar2);
          return 0;
        }
        FUN_0003cd9c(0,"UpdateKeepaliveRData: ptr NULL");
      }
      return -0x10003;
    }
  }
LAB_00017a96:
  uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
  FUN_0003cd9c(0,"UpdateKeepaliveRData: not a valid record %s for keepalive %#a:%d %#a:%d",uVar2,
               &local_150,local_17c,&local_13c,local_178);
  return -0x10001;
}
