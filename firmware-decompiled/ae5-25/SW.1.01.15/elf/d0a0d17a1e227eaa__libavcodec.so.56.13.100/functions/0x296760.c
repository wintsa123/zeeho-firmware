// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 LAB_002967ae、LAB_00296796，根据条件分支处理，包含循环遍历。
// 名称：FUN_00296760
// 地址：0x296760
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00296760(int param_1,size_t *param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  size_t sVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  size_t __n;
  int iVar7;
  int iVar8;
  char *pcVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_28;
  byte local_24 [8];

  if (param_6 == 0) {
    uVar1 = (uint)*(byte *)(param_3 + -1);
    uVar11 = uVar1 * 0x1010101;
    local_28._3_1_ = (byte)(uVar11 >> 0x18);
    local_28 = uVar11;
    if (1 < param_5) {
      uVar12 = (uint)local_28._3_1_;
      uVar11 = uVar1;
      goto LAB_002967ae;
    }
    uVar12 = (uint)local_28._3_1_;
    uVar11 = uVar11 >> 8 & 0xff;
    iVar5 = 0;
  }
  else {
    bVar10 = *(byte *)(param_3 - param_4);
    local_28._0_3_ = (uint3)bVar10 << 8;
    if (param_5 == 0) {
      local_28 = CONCAT13(bVar10,(int3)local_28);
      local_28 = CONCAT31(local_28._1_3_,bVar10);
      if (param_7 != 0) goto LAB_00296796;
LAB_00296884:
      local_28._0_3_ = CONCAT12(bVar10,(undefined2)local_28);
      if (1 < param_5) goto LAB_002967a4;
LAB_0029688c:
      uVar1 = local_28 & 0xff;
      uVar12 = local_28 >> 0x18;
      uVar4 = 0;
    }
    else {
      local_28 = CONCAT13(*(undefined1 *)(param_3 + -1),(int3)local_28);
      local_28 = CONCAT31(local_28._1_3_,*(undefined1 *)(param_3 + ~param_4));
      if (param_7 == 0) goto LAB_00296884;
LAB_00296796:
      local_28._0_3_ = CONCAT12(*(undefined1 *)(param_3 + (1 - param_4)),(undefined2)local_28);
      if (param_5 < 2) goto LAB_0029688c;
LAB_002967a4:
      uVar12 = local_28 >> 0x18;
      uVar1 = local_28 & 0xff;
      uVar11 = uVar12;
LAB_002967ae:
      uVar4 = (uint)(*(byte *)(param_3 + -2) == uVar11);
    }
    if (param_6 < 2) {
      uVar11 = local_28 >> 8 & 0xff;
      iVar5 = uVar4 * 0x514;
    }
    else {
      uVar11 = local_28 >> 8 & 0xff;
      if (*(byte *)(param_3 + param_4 * -2) == uVar11) {
        uVar4 = uVar4 | 2;
      }
      iVar5 = uVar4 * 0x514;
    }
  }
  uVar4 = (uint)local_28._2_1_;
  local_24[0] = (byte)uVar1;
  if (uVar11 == uVar1) {
    iVar7 = 1;
    if (uVar4 != uVar11) goto LAB_002967fe;
    if (uVar12 == uVar11) {
      iVar8 = 1;
      goto LAB_00296936;
    }
LAB_0029682a:
    iVar8 = iVar7 + 1;
    local_24[iVar7] = (byte)uVar12;
    if (iVar7 == 2) {
LAB_0029695c:
      if (uVar11 == uVar1) {
        iVar8 = 3;
        iVar7 = 0xa280;
      }
      else if (uVar4 == uVar1) {
        iVar8 = 3;
        iVar7 = 0xb6d0;
      }
      else if (uVar12 == uVar1) {
        iVar8 = 3;
        iVar7 = 52000;
      }
      else if (uVar4 == uVar11) {
        iVar8 = 3;
        iVar7 = 0xdf70;
      }
      else {
        iVar8 = 3;
        if (uVar12 == uVar11) {
          iVar7 = 0xf3c0;
        }
        else {
          iVar7 = 0x10810;
        }
      }
    }
    else if (iVar8 == 4) {
      iVar7 = 0x11c60;
    }
    else {
      if (iVar8 == 2) goto LAB_0029693e;
      iVar7 = 0;
    }
  }
  else {
    local_24[1] = (byte)uVar11;
    if ((uVar1 != uVar4) && (uVar11 != uVar4)) {
      iVar7 = 2;
LAB_002967fe:
      iVar8 = iVar7 + 1;
      local_24[iVar7] = local_28._2_1_;
      if ((uVar1 == uVar12) || (local_24[1] == uVar12)) {
        if (iVar8 != 3) goto LAB_00296936;
      }
      else {
        if (iVar8 != 3) goto LAB_00296a98;
        iVar7 = 3;
        if (local_24[2] != uVar12) goto LAB_0029682a;
      }
      goto LAB_0029695c;
    }
    if ((uVar1 != uVar12) && (uVar11 != uVar12)) {
LAB_00296a98:
      iVar7 = 2;
      goto LAB_0029682a;
    }
    iVar8 = 2;
LAB_00296936:
    if (iVar8 == 2) {
LAB_0029693e:
      if (uVar11 == uVar1) {
        if (uVar4 == uVar11) {
          iVar7 = 0x1450;
        }
        else if (uVar12 == uVar11) {
          iVar7 = 0x28a0;
        }
        else {
          iVar7 = 0x3cf0;
        }
      }
      else if (uVar4 == uVar1) {
        if (uVar12 == uVar4) {
          iVar7 = 0x5140;
        }
        else {
          iVar7 = 26000;
        }
      }
      else if (uVar12 == uVar1) {
        iVar7 = 0x79e0;
      }
      else {
        iVar7 = 0x8e30;
      }
    }
    else {
      iVar7 = 0;
    }
  }
  iVar5 = (**(code **)(param_1 + 0x10))(param_1,iVar5 + 0xa3c + iVar7 + (int)param_2);
  if (iVar5 < iVar8) {
    return (uint)local_24[iVar5];
  }
  sVar2 = (**(code **)(param_1 + 0x10))(param_1,param_2 + 5);
  if ((int)sVar2 < (int)param_2[1]) {
    sVar3 = *param_2;
    if (0 < (int)sVar3) {
      sVar6 = 0;
      __n = sVar6;
      do {
        iVar5 = 0;
        pcVar9 = (char *)((int)&local_28 + 3);
        do {
          pcVar9 = pcVar9 + 1;
          iVar5 = iVar5 + 1;
          if (*pcVar9 == *(char *)((int)param_2 + __n + 8)) goto joined_r0x002968f0;
        } while (iVar5 != iVar8);
        if (sVar2 == sVar6) goto LAB_002968f4;
        sVar6 = sVar6 + 1;
joined_r0x002968f0:
        __n = __n + 1;
      } while (__n != sVar3);
    }
    __n = sVar3 - 1;
LAB_002968f4:
    bVar10 = *(byte *)((int)param_2 + __n + 8);
    uVar1 = (uint)bVar10;
    if (__n == 0) {
      return uVar1;
    }
    if ((int)__n < 1) goto LAB_00296a4c;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x10))(param_1,param_2 + 0x14a);
    __n = *param_2 - 1;
    if ((int)__n < 1) {
      return uVar1;
    }
    if (uVar1 == (byte)param_2[2]) {
      return uVar1;
    }
    if (__n != 1) {
      bVar10 = *(byte *)((int)param_2 + 9);
      if (uVar1 == bVar10) {
        __n = 1;
        goto LAB_00296a40;
      }
      if (__n != 2) {
        bVar10 = *(byte *)((int)param_2 + 10);
        if (uVar1 == bVar10) {
          __n = 2;
          goto LAB_00296a40;
        }
        if (__n != 3) {
          bVar10 = *(byte *)((int)param_2 + 0xb);
          if (uVar1 == bVar10) {
            __n = 3;
            uVar1 = (uint)bVar10;
            goto LAB_00296a40;
          }
          if (__n != 4) {
            bVar10 = (byte)param_2[3];
            if (uVar1 == bVar10) {
              __n = 4;
              goto LAB_00296a40;
            }
            if (__n != 5) {
              bVar10 = *(byte *)((int)param_2 + 0xd);
              if (uVar1 == bVar10) {
                __n = 5;
                goto LAB_00296a40;
              }
              if (__n != 6) {
                bVar10 = *(byte *)((int)param_2 + 0xe);
                if (uVar1 == bVar10) {
                  __n = 6;
                  goto LAB_00296a40;
                }
                if (__n != 7) {
                  bVar10 = *(byte *)((int)param_2 + 0xf);
                  if (uVar1 == bVar10) {
                    __n = 7;
                    goto LAB_00296a40;
                  }
                  if (__n != 8) {
                    bVar10 = (byte)param_2[4];
                    if (uVar1 == bVar10) {
                      __n = 8;
                      uVar1 = (uint)bVar10;
                      goto LAB_00296a40;
                    }
                    if (__n != 9) {
                      bVar10 = *(byte *)((int)param_2 + 0x11);
                      if (uVar1 == bVar10) {
                        __n = 9;
                        goto LAB_00296a40;
                      }
                      if (__n != 10) {
                        bVar10 = *(byte *)((int)param_2 + 0x12);
                        if (uVar1 == bVar10) {
                          __n = 10;
                          goto LAB_00296a40;
                        }
                        if (__n != 0xb) {
                          bVar10 = *(byte *)((int)param_2 + 0x13);
                          if (uVar1 == bVar10) {
                            __n = 0xb;
                            goto LAB_00296a40;
                          }
                          __n = 0xc;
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
    }
    bVar10 = (byte)uVar1;
  }
LAB_00296a40:
  memmove((void *)((int)param_2 + 9),param_2 + 2,__n);
LAB_00296a4c:
  *(byte *)(param_2 + 2) = bVar10;
  return uVar1;
}
