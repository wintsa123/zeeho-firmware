// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e29b8、FUN_000204c8、FUN_000d9df8、s、FUN_000eb158，使用字符串 "nl80211: Failed to create a P2P Device interf…"，并访问全局量 DAT_0015b918，根据条件分支处理。
// 名称：FUN_000e2c1c
// 地址：0xe2c1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000e2c1c(undefined4 *param_1,uint param_2,char *param_3,uint *param_4,undefined4 param_5,
                 undefined4 *param_6,undefined4 param_7,uint *param_8,int param_9,int param_10,
                 int param_11)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *__ptr;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_40;
  uint uStack_3c;
  int local_38;
  uint local_34;
  undefined4 local_30;
  uint uStack_2c;

  piVar7 = (int *)*param_1;
  if (param_4 != (uint *)0x0) {
    *param_8 = *param_4;
    *(short *)(param_8 + 1) = (short)param_4[1];
  }
  if (param_2 < 8) {
    uVar9 = (uint)(byte)(&DAT_0015b918)[param_2];
    if (uVar9 != 10) goto LAB_000e2d08;
    uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_34 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_40 = 0;
    local_30 = 0;
    uStack_2c = uStack_3c;
    iVar2 = FUN_000e29b8(piVar7,param_3,10,param_4,0,&LAB_000daebc_1,&local_40,param_10);
    if ((local_38 == 0) || (iVar2 != 0)) {
      FUN_000204c8(5,"nl80211: Failed to create a P2P Device interface %s",param_3);
      return 0xffffffff;
    }
    iVar2 = *piVar7;
    *(uint *)(iVar2 + 0x10) = local_40;
    *(uint *)(iVar2 + 0x14) = uStack_3c;
    *(int *)(iVar2 + 0x18) = local_38;
    uVar6 = local_40;
    uVar10 = uStack_3c;
    iVar2 = FUN_000d9df8(&local_34);
    if (iVar2 == 0) {
      *param_8 = local_34;
      *(undefined2 *)(param_8 + 1) = (undefined2)local_30;
    }
    FUN_000204c8(2,"nl80211: New P2P Device interface %s (0x%llx) created",param_3);
    cVar8 = '\x01';
    uVar3 = 0;
    if (param_4 == (uint *)0x0) {
LAB_000e2d42:
      uVar9 = 10;
      *param_8 = *(uint *)((int)param_1 + 0x3b);
      *(undefined2 *)(param_8 + 1) = *(undefined2 *)((int)param_1 + 0x3f);
      goto LAB_000e2d56;
    }
  }
  else {
    uVar9 = 0xffffffff;
LAB_000e2d08:
    cVar8 = '\0';
    uVar10 = 0;
    uVar6 = 0;
    uVar3 = FUN_000e29b8(piVar7,param_3,uVar9,param_4,0,0,0,param_10);
    if ((param_10 == 0) || (uVar3 != 0xffffffe9)) {
      if ((int)uVar3 < 0) {
        return 0xffffffff;
      }
      cVar8 = '\x01';
    }
    else {
      uVar3 = if_nametoindex(param_3);
    }
    if (param_4 == (uint *)0x0) {
      if (uVar9 == 10) goto LAB_000e2d42;
      iVar2 = FUN_000eb158(*(undefined4 *)(*piVar7 + 0x30),param_3,param_8);
      if (iVar2 < 0) goto LAB_000e2e06;
LAB_000e2d56:
      if (7 < param_2) goto LAB_000e2cd4;
      if ((~(0xb9U >> (param_2 & 0xff)) & 1) == 0) {
        iVar2 = FUN_000eb158(*(undefined4 *)(*piVar7 + 0x30),param_3,&local_40,*piVar7,uVar6,uVar10)
        ;
        if (iVar2 < 0) goto LAB_000e2e06;
        iVar2 = FUN_000db220(*piVar7,&local_40);
        if (iVar2 != 0) {
          FUN_000204c8(2,"nl80211: Allocate new address for interface %s type %d",param_3,param_2);
          iVar2 = *piVar7;
          if (iVar2 != 0) {
            iVar5 = piVar7[199];
            local_40 = *(uint *)(iVar5 + 0x3b);
            uStack_3c = CONCAT22(uStack_3c._2_2_,*(undefined2 *)(iVar5 + 0x3f));
            bVar1 = *(byte *)(iVar5 + 0x3b);
            iVar5 = 0;
            do {
              uVar6 = (bVar1 | 2) ^ iVar5 << 2;
              local_40 = CONCAT31(local_40._1_3_,(char)uVar6);
              iVar4 = FUN_000db220(iVar2,&local_40);
              if (iVar4 == 0) {
                FUN_000204c8(2,
                             "nl80211: Assigned new virtual interface address %02x:%02x:%02x:%02x:%02x:%02x"
                             ,uVar6 & 0xff,local_40._1_1_,local_40 >> 0x10 & 0xff,local_40 >> 0x18,
                             uStack_3c & 0xff,uStack_3c >> 8 & 0xff);
                iVar2 = FUN_000eb1cc(*(undefined4 *)(*piVar7 + 0x30),param_3,&local_40);
                if (-1 < iVar2) goto LAB_000e2f0c;
                break;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 != 0x40);
          }
          goto LAB_000e2e06;
        }
LAB_000e2f0c:
        *param_8 = local_40;
        *(undefined2 *)(param_8 + 1) = (undefined2)uStack_3c;
      }
    }
  }
  if ((param_2 != 2) || (param_11 == 0)) {
LAB_000e2cd4:
    if (*piVar7 != 0) {
      *(uint *)(*piVar7 + 0xc) = uVar3;
    }
    if (0 < (int)uVar3) {
      if (((*(byte *)((int)piVar7 + 0x23d) & 8) == 0) && (2 < uVar9 - 4)) {
        return *(byte *)((int)piVar7 + 0x23d) & 8;
      }
      FUN_000dc450(piVar7,uVar3,0xffffffff);
    }
    return 0;
  }
  __ptr = (undefined4 *)FUN_000252ba(0x78);
  if (__ptr == (undefined4 *)0x0) {
LAB_000e2e06:
    if (cVar8 != '\0') {
      FUN_000e22cc(piVar7,uVar3);
    }
    return 0xffffffff;
  }
  if ((param_9 == 0) || (iVar2 = FUN_000dc50c(piVar7,__ptr,param_9,param_3), -1 < iVar2)) {
    iVar2 = FUN_000eb010(*(undefined4 *)(*piVar7 + 0x30),param_3,1);
    if (iVar2 == 0) {
      FUN_000252c2(__ptr + 6,param_3,0x10);
      *(uint *)((int)__ptr + 0x3b) = *param_8;
      uVar6 = param_8[1];
      __ptr[2] = uVar3;
      *__ptr = piVar7;
      *(short *)((int)__ptr + 0x3f) = (short)uVar6;
      iVar2 = piVar7[199];
      __ptr[1] = *(undefined4 *)(iVar2 + 4);
      __ptr[0x11] = *(undefined4 *)(iVar2 + 0x44);
      __ptr[0x14] = param_5;
      *(byte *)((int)__ptr + 0x39) = *(byte *)((int)__ptr + 0x39) & 0xbf | cVar8 << 6;
      *(undefined4 **)(iVar2 + 4) = __ptr;
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = __ptr;
      }
      FUN_000db6e4(__ptr);
      iVar2 = FUN_000df4c0(__ptr);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      goto LAB_000e2cd4;
    }
  }
  else {
    FUN_000204c8(5,"nl80211: Failed to add the new interface %s to a bridge %s",param_3,param_9);
  }
  if (cVar8 != '\0') {
    FUN_000e22cc(piVar7,uVar3);
  }
  free(__ptr);
  return 0xffffffff;
}
