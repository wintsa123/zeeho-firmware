// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0002e2b0、FUN_0002e300、FUN_0002eec8、SBORROW4、FUN_0002e2e8，使用字符串 "Error stream_id_plus1 is (%lld) "，并访问全局量 LAB_00072656，根据条件分支处理。
// 名称：FUN_000725f0
// 地址：0x725f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000725f0(int param_1)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int extraout_r2;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  char *__s1;
  undefined1 *puVar15;
  int *piVar16;
  char *__s2;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  uint local_678;
  uint local_654;
  int local_650;
  uint *local_64c;
  int local_648;
  undefined4 local_630;
  undefined4 uStack_62c;
  int local_628 [3];
  char local_61c;
  undefined1 local_529;
  int local_528;
  short local_524;
  undefined4 uStack_429;
  undefined1 auStack_29 [5];

  iVar17 = *(int *)(param_1 + 4);
  uVar11 = *(undefined4 *)(iVar17 + 0x10);
  local_630 = 0x68ab494e;
  uStack_62c = 0x78ba96b5;
  local_630 = FUN_0002e2b0(0,&local_630,8);
  uStack_62c = 0;
  FUN_0002e300(uVar11,FUN_0002e2b0 + 1,local_630);
  uVar19 = FUN_0002eec8(uVar11);
  iVar14 = (int)((ulonglong)uVar19 >> 0x20);
  uVar13 = (uint)uVar19;
  if ((int)(-(uint)(0x1000 < uVar13) - iVar14) < 0 ==
      (SBORROW4(0,iVar14) != SBORROW4(-iVar14,(uint)(0x1000 < uVar13)))) {
    FUN_0002e2e8();
LAB_00072656:
    iVar14 = (int)uVar13 >> 0x1f;
    FUN_0002e300(uVar11,FUN_0002e2b0 + 1,0);
  }
  else {
    avio_rb32(uVar11);
    iVar14 = FUN_0002e2e8(uVar11);
    if (iVar14 == 0) goto LAB_00072656;
    uVar13 = 0xffffffff;
    iVar14 = -1;
  }
  lVar20 = avio_seek(uVar11,1,0,0,1);
  uVar19 = FUN_0002eec8(uVar11);
  iVar3 = (int)((ulonglong)uVar19 >> 0x20);
  uVar2 = (uint)uVar19;
  bVar18 = iVar3 == 0;
  if (iVar3 == 0) {
    bVar18 = uVar2 <= *(uint *)(iVar17 + 0x18);
  }
  if (!bVar18) {
    av_log(iVar17,0x10,"Error stream_id_plus1 is (%lld)\n",0,uVar19);
    return 0xbebbb1b7;
  }
  lVar21 = FUN_0002eec8(uVar11);
  uVar1 = lVar21 + 1;
  local_678 = (uint)uVar1 >> 1 | (int)(uVar1 >> 0x20) * -0x80000000;
  if ((uVar1 & 1) != 0) {
    local_678 = -local_678;
  }
  uVar19 = FUN_0002eec8(uVar11);
  lVar21 = FUN_0002eec8(uVar11);
  iVar3 = FUN_0002eec8(uVar11);
  if (local_678 == 0 || uVar2 != 0) {
    if (uVar2 != 0) {
      local_654 = 1;
      local_650 = *(int *)(*(int *)(iVar17 + 0x1c) + (uVar2 + 0x3fffffff) * 4);
      local_64c = (uint *)(local_650 + 0xc0);
      local_648 = local_650 + 0x58;
      goto joined_r0x0007271a;
    }
    local_648 = iVar17 + 0x474;
    local_64c = (uint *)(iVar17 + 0x4a4);
    local_654 = 1;
  }
  else {
    local_654 = 0;
    lVar22 = FUN_000adbbc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),
                          *(undefined4 *)(param_1 + 0xe9c));
    local_64c = (uint *)0x0;
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0xeac) + extraout_r2 * 8);
    local_648 = avpriv_new_chapter(iVar17,local_678,*puVar7,puVar7[1],lVar22,lVar21 + lVar22,0);
    local_648 = local_648 + 0x20;
  }
  local_650 = 0;
joined_r0x0007271a:
  if (iVar3 != 0) {
    iVar12 = 0;
    do {
      uVar4 = FUN_0002eec8(uVar11);
      if (uVar4 == 0) {
        piVar16 = local_628;
      }
      else {
        uVar6 = uVar4;
        if (0xff < uVar4) {
          uVar6 = 0x100;
        }
        avio_read(uVar11,local_628,uVar6);
        if (uVar4 < 0x101) {
          if (uVar4 < 0x100) {
            piVar16 = (int *)((int)local_628 + uVar4);
          }
          else {
            piVar16 = (int *)&local_529;
          }
        }
        else {
          do {
            uVar4 = uVar4 - 1;
            avio_r8(uVar11);
          } while (uVar4 != 0x100);
          piVar16 = (int *)&local_529;
        }
      }
      *(undefined1 *)piVar16 = 0;
      lVar21 = FUN_0002eec8(uVar11);
      uVar1 = lVar21 + 1;
      iVar5 = (int)(uVar1 >> 0x20);
      uVar4 = (uint)uVar1 >> 1 | iVar5 * -0x80000000;
      iVar5 = iVar5 >> 1;
      if ((uVar1 & 1) != 0) {
        bVar18 = uVar4 != 0;
        uVar4 = -uVar4;
        iVar5 = -iVar5 - (uint)bVar18;
      }
      if (iVar5 == -1 && uVar4 == 0xffffffff) {
        puVar15 = (undefined1 *)((int)&uStack_429 + 1);
        uVar4 = FUN_0002eec8(uVar11);
        if (uVar4 != 0) {
          uVar6 = uVar4;
          if (0x3ff < uVar4) {
            uVar6 = 0x400;
          }
          avio_read(uVar11,puVar15,uVar6);
          if (uVar4 < 0x401) {
            if (uVar4 < 0x400) {
              puVar15 = puVar15 + uVar4;
            }
            else {
              puVar15 = auStack_29;
            }
          }
          else {
            do {
              uVar4 = uVar4 - 1;
              avio_r8(uVar11);
            } while (uVar4 != 0x400);
            puVar15 = auStack_29;
          }
        }
        *puVar15 = 0;
        uVar4 = *(uint *)(iVar17 + 0x18);
        if (uVar4 < uVar2) goto LAB_000728ca;
LAB_000728fe:
        __s2 = (char *)((int)&uStack_429 + 1);
        if ((local_678 == 0) &&
           (((local_628[0] == 0x70736944 && (local_628[1] == 0x7469736f)) &&
            (local_628[2] == 0x6e6f69)))) {
          uVar10 = 1;
          uVar6 = 0;
          __s1 = "default";
          do {
            iVar5 = strcmp(__s1,__s2);
            if (iVar5 == 0) {
              uVar6 = uVar10;
            }
            uVar10 = *(uint *)(__s1 + 0x1c);
            __s1 = __s1 + 0x10;
          } while (uVar10 != 0);
          if (uVar6 == 0) {
            av_log(iVar17,0x20,"unknown disposition type \'%s\'\n",__s2);
            uVar4 = *(uint *)(iVar17 + 0x18);
            uVar6 = 0;
          }
          if (uVar4 != 0) {
            uVar10 = 0;
            do {
              if (uVar2 - 1 == uVar10 || uVar2 - 1 == 0xffffffff) {
                iVar5 = *(int *)(*(int *)(iVar17 + 0x1c) + uVar10 * 4);
                *(uint *)(iVar5 + 0x48) = *(uint *)(iVar5 + 0x48) | uVar6;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 != uVar4);
          }
        }
        else if (((uVar2 == 0) || (local_628[0] != 0x72665f72)) ||
                ((local_628[1] != 0x5f656d61 ||
                 ((local_628[2] != 0x65746172 || (local_61c != '\0')))))) {
          iVar5 = av_strcasecmp(local_628,&DAT_000c07d0);
          if ((iVar5 != 0) &&
             ((iVar5 = av_strcasecmp(local_628,"Depends"), iVar5 != 0 &&
              (iVar5 = av_strcasecmp(local_628,"Replaces"), iVar5 != 0)))) {
            if (local_64c != (uint *)0x0) {
              *local_64c = *local_64c | local_654;
            }
            av_dict_set(local_648,local_628,__s2,0);
          }
        }
        else {
          __isoc99_sscanf(__s2,"%d/%d",local_650 + 0x1a4,local_650 + 0x1a8);
          uVar4 = *(uint *)(local_650 + 0x1a4);
          lVar21 = (longlong)*(int *)(local_650 + 0x1a8) * 1000;
          iVar9 = (int)((ulonglong)lVar21 >> 0x20);
          iVar5 = (int)uVar4 >> 0x1f;
          bVar18 = uVar4 < (uint)lVar21;
          if ((int)((iVar5 - iVar9) - (uint)bVar18) < 0 ==
              (SBORROW4(iVar5,iVar9) != SBORROW4(iVar5 - iVar9,(uint)bVar18))) {
            *(undefined4 *)(local_650 + 0x1a8) = 0;
            *(undefined4 *)(local_650 + 0x1a4) = 0;
          }
        }
      }
      else if (iVar5 == -1 && uVar4 == 0xfffffffe) {
        piVar16 = &local_528;
        uVar4 = FUN_0002eec8(uVar11);
        if (uVar4 != 0) {
          uVar6 = uVar4;
          if (0xff < uVar4) {
            uVar6 = 0x100;
          }
          avio_read(uVar11,piVar16,uVar6);
          if (uVar4 < 0x101) {
            if (uVar4 < 0x100) {
              piVar16 = (int *)(uVar4 + (int)piVar16);
            }
            else {
              piVar16 = &uStack_429;
            }
          }
          else {
            do {
              uVar4 = uVar4 - 1;
              avio_r8(uVar11);
            } while (uVar4 != 0x100);
            piVar16 = &uStack_429;
          }
        }
        *(undefined1 *)piVar16 = 0;
        puVar15 = (undefined1 *)((int)&uStack_429 + 1);
        uVar4 = FUN_0002eec8(uVar11);
        if (uVar4 != 0) {
          uVar6 = uVar4;
          if (0x3ff < uVar4) {
            uVar6 = 0x400;
          }
          avio_read(uVar11,puVar15,uVar6);
          if (uVar4 < 0x401) {
            if (uVar4 < 0x400) {
              puVar15 = puVar15 + uVar4;
            }
            else {
              puVar15 = auStack_29;
            }
          }
          else {
            do {
              uVar4 = uVar4 - 1;
              avio_r8(uVar11);
            } while (uVar4 != 0x400);
            puVar15 = auStack_29;
          }
        }
        *puVar15 = 0;
        uVar4 = *(uint *)(iVar17 + 0x18);
        if (uVar4 < uVar2) goto LAB_000728ca;
        if ((local_528 == 0x2d465455) && (local_524 == 0x38)) goto LAB_000728fe;
      }
      else {
        if (((iVar5 == -1 && uVar4 == 0xfffffffd) || (iVar5 == -1 && uVar4 == 0xfffffffc)) ||
           ((int)((iVar5 + 1) - (uint)(uVar4 < 0xfffffffc)) < 0 !=
            (SBORROW4(iVar5,-1) != SBORROW4(iVar5 + 1,(uint)(uVar4 < 0xfffffffc))))) {
          FUN_0002eec8(uVar11);
          uVar4 = *(uint *)(iVar17 + 0x18);
        }
        else {
          uVar4 = *(uint *)(iVar17 + 0x18);
        }
        if (uVar4 < uVar2) {
LAB_000728ca:
          av_log(iVar17,0x10,"invalid stream id for info packet\n");
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != iVar3);
  }
  lVar21 = avio_seek(uVar11);
  lVar21 = (lVar20 + CONCAT44(iVar14,uVar13)) - lVar21;
  uVar8 = (undefined4)((ulonglong)lVar21 >> 0x20);
  if (lVar21 < 0) {
    avio_seek(uVar11,uVar8,(int)lVar21,uVar8,1);
  }
  else {
    if (lVar21 != 0) {
      do {
        lVar21 = lVar21 + -1;
        avio_r8(uVar11);
      } while ((int)((ulonglong)lVar21 >> 0x20) + -1 + (uint)((int)lVar21 != 0) != -1 ||
               (int)lVar21 != 0);
    }
    iVar14 = FUN_0002e2e8(uVar11);
    if (iVar14 == 0) {
      return 0;
    }
  }
  av_log(iVar17,0x10,"info header checksum mismatch\n");
  return 0xbebbb1b7;
}
