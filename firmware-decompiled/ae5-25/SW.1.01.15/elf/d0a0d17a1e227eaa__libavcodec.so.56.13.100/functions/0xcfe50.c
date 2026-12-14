// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_00340694、memcpy、memset，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000cffaa，按多分支选择处理路径。
// 名称：FUN_000cfe50
// 地址：0xcfe50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000cfe50(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  byte bVar8;
  undefined4 *puVar9;
  int *piVar10;
  size_t sVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint *puVar27;
  void *__s;
  int iVar28;
  void *__src;
  byte *pbVar29;
  uint *puVar30;
  uint uVar31;
  byte bVar32;
  uint uVar33;
  uint uVar34;
  bool bVar35;
  undefined8 uVar36;
  int local_88;
  uint *local_84;
  uint *local_80;
  uint *local_74;
  int local_70;
  int local_5c;
  uint local_48;
  int local_2c [2];

  uVar25 = *(uint *)(param_4 + 0x1c);
  puVar9 = *(undefined4 **)(param_1 + 0x3c);
  pbVar29 = *(byte **)(param_4 + 0x18);
  if ((int)uVar25 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((int)uVar25 < 4) || (*(int *)pbVar29 != 0x50414d43)) {
    iVar26 = 0;
    pbVar19 = pbVar29;
  }
  else {
    if (uVar25 < 5) {
      pbVar19 = pbVar29 + uVar25;
    }
    else {
      pbVar19 = pbVar29 + 4;
    }
    pbVar13 = pbVar29 + (uVar25 - (int)pbVar19);
    puVar27 = puVar9 + 2;
    do {
      for (; 2 < (int)pbVar13; pbVar13 = pbVar29 + (uVar25 - (int)pbVar13)) {
        pbVar13 = pbVar19 + 3;
        puVar27 = puVar27 + 1;
        *puVar27 = (uint)pbVar19[1] << 8 | (uint)*pbVar19 << 0x10 | (uint)pbVar19[2] | 0xff000000;
        pbVar19 = pbVar13;
        if (puVar9 + 0x102 == puVar27) goto LAB_000cffaa;
      }
      puVar27 = puVar27 + 1;
      *puVar27 = 0xff000000;
    } while (puVar9 + 0x102 != puVar27);
LAB_000cffaa:
    iVar26 = 1;
  }
  iVar3 = FUN_00340694(param_1,param_2,1);
  if (iVar3 < 0) {
    return iVar3;
  }
  memcpy((void *)param_2[1],puVar9 + 3,0x400);
  piVar10 = (int *)*puVar9;
  pbVar13 = pbVar29 + (uVar25 - (int)pbVar19);
  param_2[0x4c] = iVar26;
  __src = (void *)*piVar10;
  local_84 = (uint *)param_2[8];
  __s = (void *)*param_2;
  puVar27 = (uint *)puVar9[2];
  if (3 < (int)pbVar13) {
    if (*(int *)pbVar19 == 0x4c4c554e) {
      local_2c[0] = puVar9[1];
      if (*(int *)(param_1 + 0x2b0) << 0x1f < 0) {
        av_log(param_1,0x30,"compr:%2d, dsize:%d\n",0xffffffff,local_2c[0]);
        local_84 = (uint *)param_2[8];
        __s = (void *)*param_2;
        __src = *(void **)*puVar9;
      }
      iVar26 = *(int *)(param_1 + 0x7c);
      param_2[0x15] = 0;
      param_2[0x16] = 2;
      sVar11 = iVar26 * (int)local_84;
      if (__src == (void *)0x0) {
        memset(__s,0,sVar11);
        piVar10 = (int *)*puVar9;
        param_2[0x15] = 1;
        param_2[0x16] = 1;
      }
      else {
        memcpy(__s,__src,sVar11);
        piVar10 = (int *)*puVar9;
      }
      goto LAB_000cff3a;
    }
    pbVar19 = pbVar19 + 4;
    pbVar13 = pbVar29 + (uVar25 - (int)pbVar19);
  }
  if ((int)pbVar13 < 1) {
    bVar8 = 0;
    local_2c[0] = puVar9[1];
LAB_000cfff0:
    if (pbVar13 < (byte *)0x5) {
      pbVar19 = pbVar19 + (int)pbVar13;
    }
    else {
      pbVar19 = pbVar19 + 4;
    }
    iVar26 = uncompress(puVar27,local_2c,pbVar19 + (*(int *)(param_4 + 0x18) - (int)pbVar29),
                        pbVar29 + (uVar25 - (int)pbVar19));
    if (iVar26 != 0) {
      av_log(param_1,0x10,"Uncompress failed!\n");
      return -0x4e4b4e55;
    }
    puVar14 = (undefined4 *)(puVar9[2] + local_2c[0]);
    *puVar14 = 0;
    puVar14[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar14[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar14[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(int *)(param_1 + 0x2b0) << 0x1f < 0) {
      av_log(param_1,0x30,"compr:%2d, dsize:%d\n",bVar8,local_2c[0]);
    }
    switch(bVar8) {
    case 2:
    case 4:
      goto switchD_000d003e_caseD_2;
    case 3:
    case 5:
      if ((__src == (void *)0x0) &&
         (av_log(param_1,0x10,"Missing reference frame.\n"), -1 < *(int *)(param_1 + 0x5c) << 9)) {
        return -0x41444e49;
      }
      iVar26 = *(int *)(param_1 + 0x7c);
      param_2[0x15] = 0;
      param_2[0x16] = 2;
      if (0 < iVar26) {
        sVar11 = *(size_t *)(param_1 + 0x78);
        iVar3 = 0;
        iVar21 = 0;
        if (__src == (void *)0x0) goto LAB_000d00f4;
        do {
          if (0 < (int)sVar11) {
            pbVar29 = (byte *)((int)__src + -1);
            pbVar19 = (byte *)((int)__s + -1);
            pbVar13 = (byte *)((int)puVar27 + -1);
            do {
              pbVar29 = pbVar29 + 1;
              pbVar15 = pbVar13 + (2 - (int)puVar27);
              pbVar19 = pbVar19 + 1;
              *pbVar19 = pbVar13[1] ^ *pbVar29;
              sVar11 = *(size_t *)(param_1 + 0x78);
              pbVar13 = pbVar13 + 1;
            } while ((int)pbVar15 < (int)sVar11);
            iVar26 = *(int *)(param_1 + 0x7c);
          }
          __src = (void *)((int)__src + (int)local_84);
          iVar21 = iVar3;
          while( true ) {
            iVar3 = iVar21 + 1;
            __s = (void *)((int)__s + (int)local_84);
            puVar27 = (uint *)((int)puVar27 + sVar11);
            if (iVar26 <= iVar3) goto LAB_000cff36;
            iVar21 = iVar3;
            if (__src != (void *)0x0) break;
LAB_000d00f4:
            memcpy(__s,puVar27,sVar11);
            sVar11 = *(size_t *)(param_1 + 0x78);
            iVar26 = *(int *)(param_1 + 0x7c);
          }
        } while( true );
      }
      break;
    default:
      av_log(param_1,0x10,"Unknown/unsupported compression type %d\n",bVar8);
      return -0x41444e49;
    case 0xc:
    case 0xd:
      piVar10 = (int *)*puVar9;
      param_2[0x15] = 0;
      param_2[0x16] = 2;
      local_88 = *piVar10;
      if (local_88 == 0) {
        av_log(param_1,0x10,"Missing reference frame\n");
        return -0x41444e49;
      }
      uVar25 = puVar27[1];
      iVar26 = *(int *)(param_1 + 0x78);
      iVar3 = *(int *)(param_1 + 0x7c);
      uVar25 = uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
               uVar25 >> 0x18;
      puVar20 = (uint *)((int)puVar27 + local_2c[0]);
      uVar36 = VectorShiftRight(CONCAT44(local_2c[0],local_2c[0]),0x20);
      iVar21 = param_2[8];
      uVar33 = *puVar27;
      uVar31 = (uint)((ulonglong)uVar36 >> 0x20);
      uVar34 = uVar33 << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 | (uVar33 >> 0x10 & 0xff) << 8 |
               uVar33 >> 0x18;
      iVar28 = *param_2;
      uVar33 = iVar3 * iVar26 >> 4;
      uVar22 = uVar33 + 0xc + uVar34;
      uVar23 = (iVar3 * iVar26 >> 0x1f) + (uint)(0xfffffff3 < uVar33) +
               (uint)CARRY4(uVar33 + 0xc,uVar34) + (uint)CARRY4(uVar22,uVar25);
      bVar35 = uVar23 <= uVar31;
      if (uVar31 == uVar23) {
        bVar35 = uVar22 + uVar25 <= (uint)uVar36;
      }
      if (bVar35) {
        local_84 = puVar27 + 3;
        puVar27 = (uint *)((int)local_84 + uVar33);
        local_74 = (uint *)((int)puVar27 + uVar34);
        local_80 = (uint *)((int)local_74 + uVar25);
        if (0 < iVar3) {
          local_5c = 0;
          iVar4 = iVar21 * 4;
          local_70 = iVar28 + iVar21;
          iVar16 = iVar21 + 1;
LAB_000d01ba:
          if (iVar26 < 1) goto LAB_000d091e;
          if (local_80 <= puVar20 && (puVar27 <= puVar20 && local_74 <= puVar20)) {
            iVar17 = iVar21 * 2 + iVar28;
            iVar18 = iVar16 + iVar28;
            iVar3 = 0;
            iVar24 = iVar21 * 2;
            puVar30 = puVar27;
            do {
              puVar14 = (undefined4 *)(iVar28 + iVar3);
              uVar25 = (uint)(byte)*local_84;
              puVar5 = (undefined4 *)(local_88 + iVar3);
              switch(uVar25) {
              case 0:
              case 5:
switchD_000d0206_caseD_0:
                *puVar14 = *puVar5;
                *(undefined4 *)(local_70 + iVar3) = *(undefined4 *)((int)puVar5 + iVar21);
                *(undefined4 *)(iVar3 + iVar17) = *(undefined4 *)((int)puVar5 + iVar21 * 2);
                *(undefined4 *)(iVar24 + local_70) = *(undefined4 *)((int)puVar5 + iVar21 * 3);
                puVar27 = puVar30;
                break;
              case 1:
              case 10:
              case 0xb:
              case 0xc:
              case 0xd:
              case 0xe:
              case 0xf:
                if (uVar25 == 1) {
                  uVar25 = ((ushort)*local_80 & 0xff) << 8 | (uint)(ushort)((ushort)*local_80 >> 8);
                  local_80 = (uint *)((int)local_80 + 2);
                }
                else {
                  uVar25 = ((byte)*local_80 & 0xf0) <<
                           (*(uint *)(&DAT_0042ced0 + (uVar25 - 10) * 4) & 0xff) |
                           ((byte)*local_80 & 0xf) <<
                           (*(uint *)(&DAT_0042cee8 + (uVar25 - 10) * 4) & 0xff);
                  local_80 = (uint *)((int)local_80 + 1);
                }
                if ((int)(uVar25 << 0x10) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + iVar3);
                }
                *(byte *)(iVar28 + iVar3) = bVar8;
                if ((int)(uVar25 << 0x11) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + 1 + iVar3);
                }
                *(byte *)(iVar28 + 1 + iVar3) = bVar8;
                if ((int)(uVar25 << 0x12) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + 2 + iVar3);
                }
                *(byte *)(iVar28 + 2 + iVar3) = bVar8;
                if ((int)(uVar25 << 0x13) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + 3 + iVar3);
                }
                *(byte *)(iVar28 + 3 + iVar3) = bVar8;
                if ((int)(uVar25 << 0x14) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + iVar21 + iVar3);
                }
                iVar26 = iVar21 + 2;
                *(byte *)(local_70 + iVar3) = bVar8;
                if ((int)(uVar25 << 0x15) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + iVar16 + iVar3);
                }
                *(byte *)(iVar28 + iVar16 + iVar3) = bVar8;
                if ((int)(uVar25 << 0x16) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + iVar26 + iVar3);
                }
                *(byte *)(iVar28 + iVar26 + iVar3) = bVar8;
                iVar6 = iVar21 + 3;
                if ((int)(uVar25 << 0x17) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + iVar6 + iVar3);
                }
                *(byte *)(iVar28 + iVar6 + iVar3) = bVar8;
                if ((int)(uVar25 << 0x18) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + iVar24);
                }
                *(byte *)(iVar28 + iVar24) = bVar8;
                if ((int)(uVar25 << 0x19) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + 1 + iVar24);
                }
                *(byte *)(iVar28 + 1 + iVar24) = bVar8;
                if ((int)(uVar25 << 0x1a) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + 2 + iVar24);
                }
                *(byte *)(iVar28 + 2 + iVar24) = bVar8;
                if ((int)(uVar25 << 0x1b) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + 3 + iVar24);
                }
                *(byte *)(iVar28 + 3 + iVar24) = bVar8;
                if ((int)(uVar25 << 0x1c) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + iVar21 + iVar24);
                }
                *(byte *)(local_70 + iVar24) = bVar8;
                if ((int)(uVar25 << 0x1d) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(local_88 + iVar16 + iVar24);
                }
                *(byte *)(iVar28 + iVar16 + iVar24) = bVar8;
                if ((int)(uVar25 << 0x1e) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(iVar26 + local_88 + iVar24);
                }
                *(byte *)(iVar28 + iVar26 + iVar24) = bVar8;
                if ((int)(uVar25 << 0x1f) < 0) {
                  bVar8 = (byte)*puVar30;
                  puVar30 = (uint *)((int)puVar30 + 1);
                }
                else {
                  bVar8 = *(byte *)(iVar6 + local_88 + iVar24);
                }
                *(byte *)(iVar28 + iVar6 + iVar24) = bVar8;
                puVar27 = puVar30;
                break;
              case 2:
                iVar26 = 4;
                do {
                  memset(puVar14,(uint)(byte)*puVar30,4);
                  iVar26 = iVar26 + -1;
                  puVar14 = (undefined4 *)((int)puVar14 + iVar21);
                } while (iVar26 != 0);
                puVar27 = (uint *)((int)puVar30 + 1);
                break;
              case 3:
                puVar27 = puVar30 + 4;
                *(uint *)(iVar28 + iVar3) = *puVar30;
                *(uint *)(local_70 + iVar3) = puVar30[1];
                *(uint *)(iVar3 + iVar17) = puVar30[2];
                *(uint *)(iVar24 + local_70) = puVar30[3];
                break;
              case 4:
                bVar8 = (byte)*local_74;
                uVar33 = (uint)bVar8;
                uVar25 = (uint)(bVar8 >> 4);
                if ((char)bVar8 < '\0') {
                  uVar25 = 8 - uVar25;
                  uVar22 = uVar33 & 0xf;
                  if ((bVar8 & 8) != 0) goto LAB_000d07ec;
LAB_000d07f0:
                  if (((-iVar3 == uVar25 || (int)-uVar25 < iVar3) &&
                      ((int)uVar25 < (iVar26 - iVar3) + -3)) &&
                     (-local_5c == uVar22 || (int)-uVar22 < local_5c)) {
LAB_000d0412:
                    local_74 = (uint *)((int)local_74 + 1);
                    if ((int)uVar22 < (*(int *)(param_1 + 0x7c) - local_5c) + -3) {
                      puVar5 = (undefined4 *)((int)puVar5 + uVar22 * iVar21 + uVar25);
                      goto switchD_000d0206_caseD_0;
                    }
                  }
                }
                else {
                  uVar22 = uVar33 & 0xf;
                  if ((bVar8 & 8) != 0) {
LAB_000d07ec:
                    uVar22 = 8 - (uVar33 & 0xf);
                    goto LAB_000d07f0;
                  }
                  if ((int)uVar25 < (iVar26 - iVar3) + -3) goto LAB_000d0412;
                }
                av_log(param_1,0x10,"MV %d %d out of bounds\n",uVar25,uVar22);
                piVar10 = (int *)*puVar9;
                goto LAB_000cff3a;
              default:
                av_log(param_1,0x10,"Unknown opcode %d\n");
                piVar10 = (int *)*puVar9;
                goto LAB_000cff3a;
              case 8:
                uVar25 = 0;
                bVar8 = (byte)*local_80;
                do {
                  uVar33 = uVar25 & 2;
                  bVar32 = bVar8 & 0xc0;
                  iVar26 = uVar33 * iVar21 + (uVar25 & 1) * 2;
                  puVar7 = (undefined1 *)(iVar26 + iVar3 + local_88);
                  puVar27 = puVar30;
                  if (bVar32 == 0x80) {
                    bVar32 = (byte)*local_74;
                    uVar23 = (uint)bVar32;
                    uVar22 = (uint)(bVar32 >> 4);
                    if ((char)bVar32 < '\0') {
                      uVar22 = 8 - uVar22;
                      local_48 = uVar23 & 0xf;
                      if ((bVar32 & 8) != 0) goto LAB_000d074c;
LAB_000d0754:
                      if ((((int)-uVar22 <= (int)((uVar25 & 1) * 2 + iVar3)) &&
                          ((int)uVar22 <
                           (int)((*(int *)(param_1 + 0x78) - iVar3) + (uVar25 & 1) * -2 + -1))) &&
                         ((int)-local_48 <= (int)(uVar33 + local_5c))) {
LAB_000d078c:
                        local_74 = (uint *)((int)local_74 + 1);
                        if ((int)local_48 <
                            (int)(((*(int *)(param_1 + 0x7c) - local_5c) - uVar33) + -1)) {
                          puVar7 = puVar7 + local_48 * iVar21 + uVar22;
                          goto LAB_000d07a8;
                        }
                      }
                    }
                    else {
                      local_48 = uVar23 & 0xf;
                      if ((bVar32 & 8) != 0) {
LAB_000d074c:
                        local_48 = uVar23 & 0xf;
                        local_48 = 8 - local_48;
                        goto LAB_000d0754;
                      }
                      if ((int)uVar22 <
                          (int)((*(int *)(param_1 + 0x78) - iVar3) + (uVar25 & 1) * -2 + -1))
                      goto LAB_000d078c;
                    }
                    av_log(param_1,0x10,"MV %d %d out of bounds\n",uVar22,local_48);
                    piVar10 = (int *)*puVar9;
                    goto LAB_000cff3a;
                  }
                  if (bVar32 < 0x81) {
                    if (bVar32 == 0) {
LAB_000d07a8:
                      *(undefined1 *)((int)puVar14 + iVar26) = *puVar7;
                      *(undefined1 *)((int)puVar14 + iVar26 + 1) = puVar7[1];
                      *(undefined1 *)((int)puVar14 + iVar26 + iVar21) = puVar7[iVar21];
                      *(undefined1 *)((int)puVar14 + iVar26 + iVar21 + 1) = puVar7[iVar21 + 1];
                    }
                    else if (bVar32 == 0x40) {
                      *(byte *)((int)puVar14 + iVar26) = (byte)*puVar30;
                      uVar33 = *puVar30;
                      *(byte *)((int)puVar14 + iVar26 + 1) = (byte)uVar33;
                      *(byte *)((int)puVar14 + iVar26 + iVar21) = (byte)uVar33;
                      *(byte *)((int)puVar14 + iVar26 + iVar21 + 1) = (byte)*puVar30;
                      puVar27 = (uint *)((int)puVar30 + 1);
                    }
                  }
                  else if (bVar32 == 0xc0) {
                    puVar27 = puVar30 + 1;
                    *(byte *)((int)puVar14 + iVar26) = (byte)*puVar30;
                    *(byte *)((int)puVar14 + iVar26 + 1) = *(byte *)((int)puVar30 + 1);
                    *(byte *)((int)puVar14 + iVar26 + iVar21) = *(byte *)((int)puVar30 + 2);
                    *(byte *)((int)puVar14 + iVar26 + iVar21 + 1) = *(byte *)((int)puVar30 + 3);
                  }
                  uVar25 = uVar25 + 1;
                  bVar8 = bVar8 << 2;
                  puVar30 = puVar27;
                } while (uVar25 != 4);
                local_80 = (uint *)((int)local_80 + 1);
                break;
              case 0x20:
                iVar26 = iVar21 + 2 + iVar28;
                uVar1 = (ushort)*local_80;
                uVar25 = (uint)(uVar1 >> 8);
                uVar33 = (uint)uVar1 << 8 | uVar25;
                *(undefined1 *)(iVar28 + iVar3) =
                     *(undefined1 *)((int)puVar30 - ((int)((uint)uVar1 << 0x17) >> 0x1f));
                *(undefined1 *)(iVar28 + 1 + iVar3) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar25 << 0x1e) >> 0x1f));
                *(undefined1 *)(iVar28 + 2 + iVar3) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar25 << 0x1d) >> 0x1f));
                *(undefined1 *)(iVar28 + 3 + iVar3) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar25 << 0x1c) >> 0x1f));
                *(undefined1 *)(local_70 + iVar3) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar25 << 0x1b) >> 0x1f));
                iVar6 = iVar21 + 3 + iVar28;
                *(undefined1 *)(iVar18 + iVar3) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar25 << 0x1a) >> 0x1f));
                *(undefined1 *)(iVar26 + iVar3) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar25 << 0x19) >> 0x1f));
                *(undefined1 *)(iVar6 + iVar3) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar25 << 0x18) >> 0x1f));
                *(undefined1 *)(iVar28 + iVar24) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar33 << 0x17) >> 0x1f));
                *(undefined1 *)(iVar28 + 1 + iVar24) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar33 << 0x16) >> 0x1f));
                *(undefined1 *)(iVar28 + 2 + iVar24) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar33 << 0x15) >> 0x1f));
                *(undefined1 *)(iVar28 + 3 + iVar24) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar33 << 0x14) >> 0x1f));
                *(undefined1 *)(local_70 + iVar24) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar33 << 0x13) >> 0x1f));
                *(undefined1 *)(iVar18 + iVar24) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar33 << 0x12) >> 0x1f));
                *(undefined1 *)(iVar26 + iVar24) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar33 << 0x11) >> 0x1f));
                *(undefined1 *)(iVar6 + iVar24) =
                     *(undefined1 *)((int)puVar30 - ((int)(uVar33 << 0x10) >> 0x1f));
                puVar27 = (uint *)((int)puVar30 + 2);
                local_80 = (uint *)((int)local_80 + 2);
                break;
              case 0x21:
              case 0x22:
                iVar26 = iVar21 + 2 + iVar28;
                uVar12 = *local_80;
                uVar33 = uVar12 >> 8 & 0xff;
                uVar22 = uVar12 >> 0x10 & 0xff;
                uVar23 = uVar12 >> 0x18;
                uVar31 = uVar12 << 0x18;
                uVar34 = uVar33 << 0x10;
                uVar2 = uVar22 << 8;
                *(byte *)(iVar28 + iVar3) = *(byte *)((int)puVar30 + (uVar23 & 3));
                *(byte *)(iVar28 + 1 + iVar3) = *(byte *)((int)puVar30 + ((uVar23 & 0xf) >> 2));
                *(byte *)(iVar28 + 2 + iVar3) = *(byte *)((int)puVar30 + ((uVar23 & 0x3f) >> 4));
                *(byte *)(iVar28 + 3 + iVar3) = *(byte *)((int)puVar30 + (uVar12 >> 0x1e));
                *(byte *)(local_70 + iVar3) = *(byte *)((int)puVar30 + ((uVar2 & 0x3ff) >> 8));
                iVar6 = iVar21 + 3 + iVar28;
                *(byte *)(iVar18 + iVar3) = *(byte *)((int)puVar30 + ((uVar2 & 0xfff) >> 10));
                *(byte *)(iVar26 + iVar3) = *(byte *)((int)puVar30 + ((uVar2 & 0x3fff) >> 0xc));
                *(byte *)(iVar6 + iVar3) = *(byte *)((int)puVar30 + (uVar22 >> 6));
                *(byte *)(iVar28 + iVar24) = *(byte *)((int)puVar30 + ((uVar34 & 0x3ffff) >> 0x10));
                *(byte *)(iVar28 + 1 + iVar24) =
                     *(byte *)((int)puVar30 + ((uVar34 & 0xfffff) >> 0x12));
                *(byte *)(iVar28 + 2 + iVar24) =
                     *(byte *)((int)puVar30 + ((uVar34 & 0x3fffff) >> 0x14));
                *(byte *)(iVar28 + 3 + iVar24) = *(byte *)((int)puVar30 + (uVar33 >> 6));
                *(byte *)(local_70 + iVar24) =
                     *(byte *)((int)puVar30 + ((uVar31 & 0x3ffffff) >> 0x18));
                *(byte *)(iVar18 + iVar24) =
                     *(byte *)((int)puVar30 + ((uVar31 & 0xfffffff) >> 0x1a));
                *(byte *)(iVar26 + iVar24) =
                     *(byte *)((int)puVar30 + ((uVar31 & 0x3fffffff) >> 0x1c));
                *(byte *)(iVar6 + iVar24) = *(byte *)((int)puVar30 + ((uVar12 & 0xff) >> 6));
                puVar27 = (uint *)((int)puVar30 + (uVar25 - 0x1e));
                local_80 = local_80 + 1;
              }
              iVar3 = iVar3 + 4;
              iVar26 = *(int *)(param_1 + 0x78);
              if (iVar26 <= iVar3) goto LAB_000d091c;
              iVar24 = iVar24 + 4;
              puVar30 = puVar27;
              local_84 = (uint *)((int)local_84 + 1);
              if (puVar20 < local_80 || (puVar20 < local_74 || puVar20 < puVar27)) break;
            } while( true );
          }
          goto LAB_000d046e;
        }
      }
      goto LAB_000cff3a;
    }
  }
  else {
    bVar8 = *pbVar19;
    local_2c[0] = puVar9[1];
    if (bVar8 != 4) {
      pbVar19 = pbVar19 + 1;
      pbVar13 = pbVar29 + (uVar25 - (int)pbVar19);
      goto LAB_000cfff0;
    }
    if (*(int *)(param_1 + 0x2b0) << 0x1f < 0) {
      av_log(param_1,0x30,"compr:%2d, dsize:%d\n",4,local_2c[0]);
    }
switchD_000d003e_caseD_2:
    iVar26 = *(int *)(param_1 + 0x7c);
    param_2[0x15] = 1;
    param_2[0x16] = 1;
    if (0 < iVar26) {
      sVar11 = *(size_t *)(param_1 + 0x78);
      iVar26 = 0;
      do {
        memcpy(__s,puVar27,sVar11);
        sVar11 = *(size_t *)(param_1 + 0x78);
        iVar26 = iVar26 + 1;
        __s = (void *)((int)__s + (int)local_84);
        puVar27 = (uint *)((int)puVar27 + sVar11);
      } while (iVar26 < *(int *)(param_1 + 0x7c));
    }
  }
LAB_000cff36:
  piVar10 = (int *)*puVar9;
LAB_000cff3a:
  av_frame_unref(piVar10);
  iVar26 = av_frame_ref(*puVar9,param_2);
  if (-1 < iVar26) {
    *param_3 = 1;
    iVar26 = *(int *)(param_4 + 0x1c);
  }
  return iVar26;
LAB_000d091c:
  iVar3 = *(int *)(param_1 + 0x7c);
  local_84 = (uint *)((int)local_84 + 1);
LAB_000d091e:
  local_5c = local_5c + 4;
  local_88 = local_88 + iVar4;
  iVar28 = iVar28 + iVar4;
  local_70 = local_70 + iVar4;
  if (iVar3 <= local_5c) goto LAB_000d046e;
  goto LAB_000d01ba;
LAB_000d046e:
  piVar10 = (int *)*puVar9;
  goto LAB_000cff3a;
}
