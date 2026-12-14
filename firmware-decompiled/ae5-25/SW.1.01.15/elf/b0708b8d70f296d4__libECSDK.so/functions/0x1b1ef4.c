// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_001a9238、strchr、memcpy、FUN_001a22dc，使用字符串 "Failed to encode DOH packet [%d] "，并访问全局量 LAB_001b1f7e，根据条件分支处理。
// 名称：FUN_001b1ef4
// 地址：0x1b1ef4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b1ef4(int param_1,int *param_2,int param_3,char *param_4,int param_5,undefined4 param_6,
                undefined4 param_7)

{
  size_t sVar1;
  char *pcVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined1 *__dest;
  int *piVar11;
  undefined8 uVar12;
  int local_34;
  undefined4 local_30;
  undefined1 auStack_2c [8];

  local_34 = 0;
  sVar1 = strlen(param_4);
  if (0x200 < sVar1 + 0x12) {
    uVar6 = 4;
LAB_001b1f7e:
    FUN_001a9238(param_1,"Failed to encode DOH packet [%d]\n",uVar6);
    return 0x1b;
  }
  piVar10 = param_2 + 5;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined1 *)((int)param_2 + 9) = 0;
  *(undefined1 *)((int)param_2 + 0xb) = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined1 *)((int)param_2 + 0xe) = 0;
  *(undefined1 *)((int)param_2 + 0xf) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined1 *)((int)param_2 + 0x11) = 0;
  *(undefined1 *)((int)param_2 + 0x12) = 0;
  *(undefined1 *)((int)param_2 + 0x13) = 0;
  *(undefined1 *)((int)param_2 + 10) = 1;
  *(undefined1 *)((int)param_2 + 0xd) = 1;
  while( true ) {
    pcVar2 = strchr(param_4,0x2e);
    __dest = (undefined1 *)((int)piVar10 + 1);
    if (pcVar2 == (char *)0x0) break;
    sVar1 = (int)pcVar2 - (int)param_4;
    if (0x3f < sVar1) goto LAB_001b1f76;
    *(char *)piVar10 = (char)sVar1;
    piVar10 = (int *)(__dest + sVar1);
    memcpy(__dest,param_4,sVar1);
    param_4 = param_4 + sVar1 + 1;
  }
  sVar1 = strlen(param_4);
  if (0x3f < sVar1) {
LAB_001b1f76:
    uVar6 = 1;
    param_2[0x82] = 0;
    goto LAB_001b1f7e;
  }
  *(char *)piVar10 = (char)sVar1;
  piVar11 = param_2 + 2;
  pvVar3 = memcpy((undefined1 *)((int)piVar10 + 1),param_4,sVar1);
  iVar7 = (int)pvVar3 + ((sVar1 + 5) - (int)piVar11);
  *(undefined1 *)((int)pvVar3 + sVar1) = 0;
  *(undefined1 *)((int)pvVar3 + sVar1 + 1) = 0;
  *(char *)((int)pvVar3 + sVar1 + 2) = (char)param_3;
  *(undefined1 *)((int)pvVar3 + sVar1 + 3) = 0;
  *(undefined1 *)((int)pvVar3 + sVar1 + 4) = 1;
  param_2[1] = param_3;
  param_2[0x83] = 0;
  param_2[0x84] = 0;
  param_2[0x82] = iVar7;
  iVar9 = 0;
  if ((int)((uint)*(byte *)(param_1 + 0xa72) << 0x1c) < 0) {
    iVar7 = FUN_001a22dc(param_1,piVar11,iVar7,&local_30,auStack_2c);
    if (iVar7 != 0) goto LAB_001b2248;
    param_5 = FUN_00196590("%s?dns=%s",param_5,local_30);
    (*DAT_003624e0)(local_30);
    if (param_5 == 0) {
      iVar7 = 0x1b;
      goto LAB_001b2248;
    }
    iVar9 = param_5;
  }
  uVar12 = FUN_00196ee0(param_1,0,1);
  if ((int)((ulonglong)uVar12 >> 0x20) < (int)(uint)((int)uVar12 == 0)) {
    iVar7 = 0x1c;
  }
  else {
    iVar7 = FUN_001aa0a8(&local_34);
    if (iVar7 == 0) {
      iVar7 = FUN_001a0f84(local_34,0x2712,param_5);
      if (iVar7 == 0) {
        iVar7 = FUN_001a0f84(local_34,0x4e2b,&LAB_001b1b38_1);
        if (iVar7 == 0) {
          iVar7 = FUN_001a0f84(local_34,0x2711,param_2 + 0x83);
          if (iVar7 == 0) {
            if (-1 < (int)((uint)*(byte *)(param_1 + 0xa72) << 0x1c)) {
              iVar7 = FUN_001a0f84(local_34,0x271f,piVar11);
              if (iVar7 != 0) goto LAB_001b2248;
              iVar7 = FUN_001a0f84(local_34,0x3c,param_2[0x82]);
              if (iVar7 != 0) goto LAB_001b2248;
            }
            iVar7 = FUN_001a0f84(local_34,0x2727,param_7);
            if (iVar7 == 0) {
              iVar7 = FUN_001a0f84(local_34,0xb5,2);
              if (iVar7 == 0) {
                iVar4 = FUN_001a0f84(local_34,0x9b,(int)uVar12);
                iVar7 = iVar4;
                if (iVar4 == 0) {
                  uVar8 = (uint)*(byte *)(param_1 + 0xa6f);
                  if ((int)(uVar8 << 0x1e) < 0) {
                    iVar7 = FUN_001a0f84(local_34,0x29,1);
                    if (iVar7 != 0) goto LAB_001b2248;
                    uVar8 = (uint)*(byte *)(param_1 + 0xa6f);
                  }
                  if ((((((((((-1 < (int)(uVar8 << 0x1a)) ||
                             (iVar7 = FUN_001a0f84(local_34,99,1), iVar7 == 0)) &&
                            ((-1 < (int)((uint)*(byte *)(param_1 + 0x858) << 0x1e) ||
                             (iVar7 = FUN_001a0f84(local_34,0xe9,1), iVar7 == 0)))) &&
                           ((-1 < (int)((uint)*(byte *)(param_1 + 0x82c) << 0x1e) ||
                            (iVar7 = FUN_001a0f84(local_34,0x51,2), iVar7 == 0)))) &&
                          ((-1 < (int)((uint)*(byte *)(param_1 + 0x884) << 0x1e) ||
                           (iVar7 = FUN_001a0f84(local_34,0xf9,2), iVar7 == 0)))) &&
                         ((((-1 < (int)((uint)*(byte *)(param_1 + 0x82c) << 0x1f) ||
                            (iVar7 = FUN_001a0f84(local_34,0x40,1), iVar7 == 0)) &&
                           ((-1 < (int)((uint)*(byte *)(param_1 + 0x884) << 0x1f) ||
                            (iVar7 = FUN_001a0f84(local_34,0xf8,1), iVar7 == 0)))) &&
                          ((-1 < (int)((uint)*(byte *)(param_1 + 0x82c) << 0x1d) ||
                           (iVar7 = FUN_001a0f84(local_34,0xe8,1), iVar7 == 0)))))) &&
                        ((*(int *)(param_1 + 0x970) == 0 ||
                         (iVar7 = FUN_001a0f84(local_34,0x2751), iVar7 == 0)))) &&
                       ((((*(int *)(param_1 + 0x974) == 0 ||
                          (iVar7 = FUN_001a0f84(local_34,0x2806), iVar7 == 0)) &&
                         ((*(int *)(param_1 + 0x968) == 0 ||
                          (iVar7 = FUN_001a0f84(local_34,0x2771), iVar7 == 0)))) &&
                        ((((*(int *)(param_1 + 0x96c) == 0 ||
                           (iVar7 = FUN_001a0f84(local_34,0x2807), iVar7 == 0)) &&
                          ((*(int *)(param_1 + 0x99c) == 0 ||
                           (iVar7 = FUN_001a0f84(local_34,0x27b9), iVar7 == 0)))) &&
                         ((((*(int *)(param_1 + 0x9a0) == 0 ||
                            (iVar7 = FUN_001a0f84(local_34,0x2814), iVar7 == 0)) &&
                           ((-1 < (int)((uint)*(byte *)(param_1 + 0x858) << 0x1f) ||
                            (iVar7 = FUN_001a0f84(local_34,0xac,1), iVar7 == 0)))) &&
                          ((*(int *)(param_1 + 0x994) == 0 ||
                           (iVar7 = FUN_001a0f84(local_34,0x275c), iVar7 == 0)))))))))) &&
                      ((*(int *)(param_1 + 0x990) == 0 ||
                       (iVar7 = FUN_001a0f84(local_34,0x275d), iVar7 == 0)))) &&
                     ((((-1 < (int)((uint)*(byte *)(param_1 + 0x858) << 0x1c) ||
                        (iVar7 = FUN_001a0f84(local_34,0xd8,2), iVar7 == 0)) &&
                       ((-1 < (int)((uint)*(byte *)(param_1 + 0x8b0) << 0x1c) ||
                        (iVar7 = FUN_001a0f84(local_34,0x105,2), iVar7 == 0)))) &&
                      (((*(int *)(param_1 + 0x83c) == 0 ||
                        (iVar7 = FUN_001a0f84(local_34,0x4e8c), iVar7 == 0)) &&
                       ((*(int *)(param_1 + 0x840) == 0 ||
                        (iVar7 = FUN_001a0f84(local_34,0x277d), iVar7 == 0)))))))) {
                    *(int *)(local_34 + 0xa5c) = param_1;
                    *(undefined4 *)(local_34 + 0xa58) = 0x1b1ad5;
                    *param_2 = local_34;
                    iVar5 = FUN_00198db0(param_6,local_34);
                    iVar7 = iVar4;
                    if (iVar5 == 0) {
                      (*DAT_003624e0)(iVar9);
                      return 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_001b2248:
  (*DAT_003624e0)(iVar9);
  FUN_001aa294(&local_34);
  return iVar7;
}
