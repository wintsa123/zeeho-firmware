// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、curl_strequal、FUN_00020dc4、address、FUN_00042e04，使用字符串 ".onion"，并访问全局量 LAB_0002c5c2，根据条件分支处理。
// 名称：FUN_0002c554
// 地址：0x2c554
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0002c554(int param_1,char *param_2,uint param_3,int param_4,int *param_5)

{
  ushort uVar1;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_74;
  int local_70;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  local_74 = 0;
  sVar2 = strlen(param_2);
  iVar7 = *(int *)(param_1 + 0xc);
  if ((6 < sVar2) &&
     ((iVar5 = curl_strequal(param_2 + (sVar2 - 6),".onion"), iVar5 != 0 ||
      (iVar5 = curl_strequal(param_2 + (sVar2 - 7),".onion."), iVar5 != 0)))) {
    FUN_00020dc4(param_1,"Not resolving .onion address (RFC 7686)");
    return 0xffffffff;
  }
  *param_5 = 0;
  *(byte *)(iVar7 + 0x1b3) = *(byte *)(iVar7 + 0x1b3) & 0xfb;
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,3,2);
  }
  local_74 = FUN_0002bd84(param_1,param_2,param_3);
  if (local_74 == 0) {
    uVar6 = 0xffffffff;
    if (*(int *)(param_1 + 0x78) != 0) goto LAB_0002c5c2;
  }
  else {
    FUN_00020e30(param_1,"Hostname %s was found in DNS cache",param_2);
    iVar5 = *(int *)(param_1 + 0x78);
    *(int *)(local_74 + 8) = *(int *)(local_74 + 8) + 1;
    uVar6 = 0;
    if (iVar5 == 0) goto LAB_0002c5ce;
    uVar6 = 0;
LAB_0002c5c2:
    FUN_00042e2c(param_1,3);
    if (local_74 != 0) goto LAB_0002c5ce;
  }
  local_70 = 0;
  if (*(int *)(param_1 + 0x648) != 0) {
    FUN_0003bd58(param_1,1);
    iVar5 = (**(code **)(param_1 + 0x648))
                      (*(undefined4 *)(param_1 + 0x8c0),0,*(undefined4 *)(param_1 + 0x64c));
    FUN_0003bd58(param_1,0);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
  }
  iVar5 = inet_pton(2,param_2,auStack_6c);
  if ((iVar5 < 1) ||
     (puVar3 = (undefined4 *)FUN_00020ab0(2,auStack_6c,param_2,param_3), puVar3 == (undefined4 *)0x0
     )) {
    iVar5 = inet_pton(10,param_2,&local_44);
    if ((iVar5 < 1) ||
       (puVar3 = (undefined4 *)FUN_00020ab0(10,&local_44,param_2,param_3),
       puVar3 == (undefined4 *)0x0)) {
      if ((*(char *)(iVar7 + 0x314) == '\x02') && (iVar5 = FUN_0002c0f0(param_1), iVar5 == 0)) {
        return 0xffffffff;
      }
      iVar5 = curl_strequal(param_2,"localhost");
      if ((iVar5 != 0) ||
         ((sVar2 = strlen(param_2), 9 < sVar2 &&
          (iVar5 = curl_strnequal(".localhost",param_2 + (sVar2 - 10),10), iVar5 != 0)))) {
        sVar2 = strlen(param_2);
        uVar1 = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
        local_64 = CONCAT22(uVar1,2);
        local_5c = 0;
        iVar7 = inet_pton(2,"127.0.0.1",&local_68);
        if (0 < iVar7) {
          local_60 = local_68;
          puVar3 = (undefined4 *)(*DAT_00075880)(sVar2 + 0x31,1);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = 2;
            puVar3[6] = puVar3 + 8;
            puVar3[4] = 0x10;
            puVar3[5] = puVar3 + 0xc;
            *puVar3 = 0;
            puVar3[10] = (undefined4)local_5c;
            puVar3[0xb] = local_5c._4_4_;
            puVar3[8] = local_64;
            puVar3[9] = local_60;
            puVar3[2] = 1;
            puVar3[3] = 6;
            strcpy((char *)(puVar3 + 0xc),param_2);
            sVar2 = strlen(param_2);
            puVar4 = (undefined4 *)(*DAT_00075880)(sVar2 + 0x3d,1);
            if (puVar4 == (undefined4 *)0x0) {
LAB_0002c8ce:
              puVar4 = (undefined4 *)0x0;
            }
            else {
              local_40 = 0;
              local_2c = 0;
              local_44 = CONCAT22(uVar1,10);
              iVar7 = inet_pton(10,"::1",&local_54);
              if (iVar7 < 1) goto LAB_0002c8ce;
              local_3c = local_54;
              uStack_38 = uStack_50;
              local_34 = uStack_4c;
              uStack_30 = uStack_48;
              *puVar4 = 0;
              puVar4[1] = 10;
              puVar4[2] = 1;
              puVar4[7] = 0;
              puVar4[3] = 6;
              puVar4[6] = puVar4 + 8;
              puVar4[4] = 0x1c;
              puVar4[8] = local_44;
              puVar4[9] = local_40;
              puVar4[10] = local_54;
              puVar4[0xb] = uStack_50;
              puVar4[5] = puVar4 + 0xf;
              puVar4[0xc] = uStack_4c;
              puVar4[0xd] = uStack_48;
              puVar4[0xe] = local_2c;
              strcpy((char *)(puVar4 + 0xf),param_2);
            }
            puVar3[7] = puVar4;
            goto LAB_0002c640;
          }
        }
LAB_0002c892:
        if (local_70 != 0) {
          iVar7 = FUN_0002c540(param_1,&local_74);
          if (iVar7 != 0) {
            return 0xffffffff;
          }
          uVar6 = (uint)(local_74 == 0);
        }
        goto LAB_0002c5ce;
      }
      if ((param_4 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0x679) << 0x1e))) {
        iVar7 = FUN_0002c9c4(param_1,iVar7);
        if (iVar7 == 0) {
          return 0xffffffff;
        }
        puVar3 = (undefined4 *)thunk_FUN_00019170(param_1,param_2,param_3,&local_70);
      }
      else {
        puVar3 = (undefined4 *)FUN_0002304c(param_1,param_2,param_3,&local_70);
      }
      if (puVar3 == (undefined4 *)0x0) goto LAB_0002c892;
    }
  }
LAB_0002c640:
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e04(param_1,3,2);
  }
  local_74 = FUN_0002bf5c(param_1,puVar3,param_2,0,param_3);
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00042e2c(param_1,3);
  }
  if (local_74 == 0) {
    FUN_0002093c(puVar3);
  }
  else {
    uVar6 = 0;
  }
LAB_0002c5ce:
  *param_5 = local_74;
  return uVar6;
}
