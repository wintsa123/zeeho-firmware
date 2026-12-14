// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QIODevice::read、QImage::size、QImage::format、QImage::QImage，操作全局量 LAB_41b04f1a、LAB_41b04d7a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b04bc4
// 地址：0x41b04bc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41b04ef6) */
/* WARNING: Removing unreachable block (ram,0x41b04f02) */
/* WARNING: Removing unreachable block (ram,0x41b04f28) */
/* WARNING: Removing unreachable block (ram,0x41b04f10) */
/* WARNING: Removing unreachable block (ram,0x41b04f16) */
/* WARNING: Removing unreachable block (ram,0x41b04f2e) */
/* WARNING: Removing unreachable block (ram,0x41b05624) */

undefined4 FUN_41b04bc4(int param_1,int *param_2,int param_3,int param_4,QImage *param_5)

{
  int iVar1;
  int iVar2;
  void *__s;
  byte *pbVar3;
  void *pvVar4;
  ushort *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  void *pvVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined1 *puVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  ushort *puVar24;
  bool bVar25;
  longlong lVar26;
  longlong lVar27;
  undefined8 uVar28;
  uint *local_c4;
  int local_a8;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_40;

  piVar13 = *(int **)(param_1 + 4);
  iVar1 = (**(code **)(*piVar13 + 0x48))(piVar13);
  if (iVar1 != 0) {
    return 0;
  }
  uVar8 = param_2[1];
  uVar23 = param_2[2];
  uVar21 = (uint)*(short *)((int)param_2 + 0xe);
  iVar1 = *param_2;
  iVar18 = param_2[4];
  local_7c = 0;
  if ((0x6b < iVar1) || ((iVar18 == 3 && ((uVar21 == 0x10 || (uVar21 == 0x20)))))) {
    lVar26 = QIODevice::read((char *)piVar13,4);
    if (lVar26 != 4) {
      return 0;
    }
    lVar26 = QIODevice::read((char *)piVar13,4);
    if (lVar26 != 4) {
      return 0;
    }
    lVar26 = QIODevice::read((char *)piVar13,4);
    if (lVar26 != 4) {
      return 0;
    }
    if (0x6b < *param_2) {
      lVar26 = QIODevice::read((char *)piVar13,4);
      if (lVar26 != 4) {
        return 0;
      }
      lVar26 = QIODevice::read((char *)piVar13,4);
      if (lVar26 != 4) {
        return 0;
      }
      lVar26 = QIODevice::read((char *)piVar13,0x24);
      if (lVar26 != 0x24) {
        return 0;
      }
      lVar26 = QIODevice::read((char *)piVar13,4);
      if (lVar26 != 4) {
        return 0;
      }
      lVar26 = QIODevice::read((char *)piVar13,4);
      if (lVar26 != 4) {
        return 0;
      }
      lVar26 = QIODevice::read((char *)piVar13,4);
      if (lVar26 != 4) {
        return 0;
      }
      if (*param_2 == 0x7c) {
        local_50 = 0;
        lVar26 = QIODevice::read((char *)piVar13,4);
        if (lVar26 != 4) {
          return 0;
        }
        lVar26 = QIODevice::read((char *)piVar13,4);
        if (lVar26 != 4) {
          return 0;
        }
        lVar26 = QIODevice::read((char *)piVar13,4);
        if (lVar26 != 4) {
          return 0;
        }
        lVar26 = QIODevice::read((char *)piVar13,4);
        if (lVar26 != 4) {
          return 0;
        }
      }
    }
  }
  iVar15 = 1;
  if ((uVar21 - 4 & 0xffff) < 0x1d) {
    uVar7 = 1 << (uVar21 - 4 & 0xff);
    if ((uVar7 & 0x10101000) == 0) {
      if ((uVar7 & 0x11) == 0) goto LAB_41b04f1a;
      iVar15 = 3;
      iVar14 = 8;
    }
    else {
      iVar15 = 4;
      iVar14 = 0x20;
    }
  }
  else {
LAB_41b04f1a:
    iVar14 = 1;
  }
  if (param_2[2] < 0) {
    uVar23 = -uVar23;
  }
  QImage::size();
  if (((uVar8 != local_4c) || (uVar23 != local_48)) ||
     (iVar2 = QImage::format(param_5), iVar2 != iVar15)) {
    QImage::QImage((QImage *)&local_4c,uVar8,uVar23,iVar15);
    uVar9 = *(undefined4 *)(param_5 + 0xc);
    *(undefined4 *)(param_5 + 0xc) = local_40;
    local_40 = uVar9;
    QImage::~QImage((QImage *)&local_4c);
    iVar15 = QImage::isNull(param_5);
    if (iVar15 != 0) {
      return 0;
    }
  }
  if (iVar14 == 0x20) {
    local_a8 = 0;
  }
  else {
    local_a8 = param_2[8];
    if (local_a8 == 0) {
      local_a8 = 1 << (uVar21 & 0xff);
    }
    if (0x100 < local_a8) {
      return 0;
    }
    QImage::setColorCount(param_5,local_a8);
  }
  QImage::setDotsPerMeterX(param_5,param_2[6]);
  QImage::setDotsPerMeterY(param_5,param_2[7]);
  iVar15 = (**(code **)(*piVar13 + 0x30))(piVar13);
  if (iVar15 == 0) {
    iVar15 = *param_2;
    if (0x6b < iVar15) {
      iVar15 = 0x28;
    }
    iVar15 = param_4 + 0xe + iVar15;
    (**(code **)(*piVar13 + 0x44))(piVar13,*(code **)(*piVar13 + 0x44),iVar15,iVar15 >> 0x1f);
  }
  local_78 = local_7c;
  local_74 = local_7c;
  if (local_a8 < 1) {
    if (iVar18 == 3) {
      if ((uVar21 != 0x10) && (uVar21 != 0x20)) goto LAB_41b04d7a;
      uVar28 = FUN_41b044cc(0);
      local_a0 = (uint)uVar28;
      local_8c = __aeabi_uidiv(0x100,((uint)((ulonglong)uVar28 >> 0x20) >> (local_a0 & 0xff)) + 1);
      uVar28 = FUN_41b044cc(0);
      local_9c = (uint)uVar28;
      local_90 = __aeabi_uidiv(0x100,((uint)((ulonglong)uVar28 >> 0x20) >> (local_9c & 0xff)) + 1);
      uVar28 = FUN_41b044cc(0);
      local_98 = (uint)uVar28;
      iVar1 = __aeabi_uidiv(0x100,((uint)((ulonglong)uVar28 >> 0x20) >> (local_98 & 0xff)) + 1);
      uVar28 = FUN_41b044cc(0);
      __aeabi_uidiv(0x100,((uint)((ulonglong)uVar28 >> 0x20) >> ((uint)uVar28 & 0xff)) + 1);
    }
    else {
      if (iVar18 != 0) goto LAB_41b04d7a;
      if ((uVar21 == 0x18) || (uVar21 == 0x20)) {
        local_78 = 0xff00;
        local_74 = 0xff;
        local_7c = 0xff0000;
        iVar1 = 1;
        local_9c = 8;
        local_a0 = 0x10;
      }
      else {
        local_98 = 0;
        if (uVar21 != 0x10) {
          iVar1 = 0;
          local_a0 = 0;
          local_9c = 0;
          local_90 = 0;
          local_8c = 0;
          goto LAB_41b04fb2;
        }
        local_78 = 0x3e0;
        local_74 = 0x1f;
        local_7c = 0x7c00;
        iVar1 = 8;
        local_9c = 2;
        local_a0 = 7;
      }
      local_94 = 0;
      local_8c = 1;
      local_90 = 1;
      local_98 = local_94;
    }
  }
  else {
    iVar15 = 0;
    if (iVar1 == 0xc) {
      uVar9 = 3;
    }
    else {
      uVar9 = 4;
    }
    lVar26 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
    do {
      lVar27 = QIODevice::read((char *)piVar13,lVar26);
      if (lVar27 != lVar26) {
        return 0;
      }
      QImage::setColor(param_5,iVar15,
                       (local_4c >> 8 & 0xff) << 8 | (local_4c >> 0x10 & 0xff) << 0x10 |
                       local_4c & 0xff | 0xff000000);
      iVar1 = (**(code **)(*piVar13 + 0x48))(piVar13);
      if (iVar1 != 0) {
        return 0;
      }
      iVar15 = iVar15 + 1;
    } while (local_a8 != iVar15);
LAB_41b04d7a:
    local_a0 = 0;
    iVar1 = 0;
    local_9c = local_a0;
    local_98 = local_a0;
    local_90 = local_a0;
    local_8c = local_a0;
  }
LAB_41b04fb2:
  if (-1 < param_3) {
    uVar7 = param_4 + param_3;
    iVar14 = (int)uVar7 >> 0x1f;
    uVar28 = (**(code **)(*piVar13 + 0x3c))(piVar13);
    iVar15 = (int)((ulonglong)uVar28 >> 0x20);
    bVar25 = (uint)uVar28 < uVar7;
    if (((int)((iVar15 - iVar14) - (uint)bVar25) < 0 !=
         (SBORROW4(iVar15,iVar14) != SBORROW4(iVar15 - iVar14,(uint)bVar25))) &&
       (iVar15 = (**(code **)(*piVar13 + 0x30))(piVar13), iVar15 == 0)) {
      (**(code **)(*piVar13 + 0x44))(piVar13,*(code **)(*piVar13 + 0x44),uVar7,iVar14);
    }
  }
  uVar7 = QImage::bytesPerLine();
  __s = (void *)QImage::bits(param_5);
  if (uVar21 == 1) {
    do {
      uVar23 = uVar23 - 1;
      if ((int)uVar23 < 0) break;
      lVar26 = QIODevice::read((char *)piVar13,(longlong)(int)uVar7);
    } while (lVar26 == (int)uVar7);
    if (local_a8 == 2) {
      QImage::color(param_5,0);
      iVar1 = FUN_41af78a6();
      QImage::color(param_5,1);
      iVar18 = FUN_41af78a6();
      if (((iVar1 < iVar18) && (iVar1 = QImage::depth(param_5), iVar1 == 1)) &&
         (iVar1 = QImage::colorCount(param_5), iVar1 == 2)) {
        iVar1 = QImage::bits(param_5);
        uVar8 = QImage::byteCount(param_5);
        iVar18 = 0;
        uVar23 = uVar8;
        if ((int)uVar8 < 0) {
          uVar23 = uVar8 + 3;
        }
        for (; iVar18 < (int)uVar23 >> 2; iVar18 = iVar18 + 1) {
          *(uint *)(iVar1 + iVar18 * 4) = ~*(uint *)(iVar1 + iVar18 * 4);
        }
        pbVar10 = (byte *)(iVar1 + ((int)uVar23 >> 2 & ~((int)uVar23 >> 0x1f)) * 4);
        pbVar3 = pbVar10 + (uVar8 & 3);
        for (; pbVar10 != pbVar3; pbVar10 = pbVar10 + 1) {
          *pbVar10 = ~*pbVar10;
        }
        uVar23 = QImage::color(param_5,0);
        uVar8 = QImage::color(param_5,1);
        QImage::setColor(param_5,0,uVar8);
        QImage::setColor(param_5,1,uVar23);
      }
    }
    goto LAB_41b0515a;
  }
  if (uVar21 == 4) {
    iVar1 = uVar8 + 7;
    if (iVar1 < 0) {
      iVar1 = uVar8 + 0xe;
    }
    uVar21 = (iVar1 >> 3) << 2;
    puVar5 = operator_new__(uVar21);
    if (iVar18 == 2) {
      uVar21 = 0;
      puVar19 = (undefined1 *)(uVar7 * (uVar23 - 1) + (int)__s);
      puVar11 = puVar19 + uVar8;
      uVar22 = 0;
      while (((int)uVar22 < (int)uVar23 && (iVar1 = QIODevice::getChar((char *)piVar13), iVar1 != 0)
             )) {
        if ((local_50 & 0xff) == 0) {
          iVar1 = QIODevice::getChar((char *)piVar13);
          if ((iVar1 == 0) || (uVar6 = local_50 & 0xff, uVar6 == 1)) {
            uVar22 = uVar23;
          }
          else if (uVar6 == 0) {
            puVar19 = (undefined1 *)(uVar7 * ((uVar23 - (uVar22 + 1)) + -1) + (int)__s);
            uVar21 = 0;
            uVar22 = uVar22 + 1;
          }
          else if (uVar6 == 2) {
            QIODevice::getChar((char *)piVar13);
            uVar21 = uVar21 + (local_4c & 0xff);
            QIODevice::getChar((char *)piVar13);
            uVar22 = uVar22 + (local_4c & 0xff);
            if (uVar8 <= uVar21) {
              uVar21 = uVar8 - 1;
            }
            if (uVar23 <= uVar22) {
              uVar22 = uVar23 - 1;
            }
            puVar19 = (undefined1 *)((int)__s + uVar7 * ((uVar23 - uVar22) + -1) + uVar21);
          }
          else {
            if (puVar11 < puVar19 + uVar6) {
              local_50 = (uint)(byte)((char)puVar11 - (char)puVar19);
            }
            puVar17 = puVar19 + (local_50 & 0xfe);
            for (; puVar19 != puVar17; puVar19 = puVar19 + 2) {
              QIODevice::getChar((char *)piVar13);
              *puVar19 = (char)((int)(local_50 & 0xff) >> 4);
              puVar19[1] = (byte)local_50 & 0xf;
            }
            puVar19 = puVar17;
            if ((int)(local_50 << 0x1f) < 0) {
              QIODevice::getChar((char *)piVar13);
              puVar19 = puVar17 + 1;
              *puVar17 = (char)((int)(local_4c & 0xff) >> 4);
            }
            if ((int)(((local_50 & 0xff) + 1) * 0x40000000) < 0) {
              QIODevice::getChar((char *)piVar13);
            }
            uVar21 = uVar21 + (local_50 & 0xff);
          }
        }
        else {
          if (puVar11 < puVar19 + (local_50 & 0xff)) {
            local_50 = (uint)(byte)((char)puVar11 - (char)puVar19);
          }
          QIODevice::getChar((char *)piVar13);
          puVar17 = puVar19 + (local_50 & 0xfe);
          for (; puVar19 != puVar17; puVar19 = puVar19 + 2) {
            *puVar19 = (char)((int)(local_50 & 0xff) >> 4);
            puVar19[1] = (byte)local_50 & 0xf;
          }
          uVar21 = uVar21 + (local_50 & 0xff);
          puVar19 = puVar17;
          if ((int)(local_50 << 0x1f) < 0) {
            puVar19 = puVar17 + 1;
            *puVar17 = (char)((int)(local_50 & 0xff) >> 4);
          }
        }
      }
    }
    else if (iVar18 == 0) {
      memset(__s,0,uVar7 * uVar23);
      lVar26 = VectorShiftRight(CONCAT44(uVar21,uVar21),0x20);
      iVar1 = (uVar7 * uVar23 - uVar7) + 1 + (int)__s;
      uVar21 = (int)uVar8 / 2 & ~((int)(uVar8 - ((int)uVar8 >> 0x1f)) >> 0x1f);
      while ((uVar23 = uVar23 - 1, -1 < (int)uVar23 &&
             (lVar27 = QIODevice::read((char *)piVar13,lVar26), lVar27 == lVar26))) {
        pbVar3 = (byte *)((int)puVar5 + -1);
        for (iVar18 = 0; iVar18 < (int)uVar8 / 2; iVar18 = iVar18 + 1) {
          pbVar3 = pbVar3 + 1;
          *(char *)(iVar1 + -1 + iVar18 * 2) = (char)((int)(uint)*pbVar3 >> 4);
          *(byte *)(iVar1 + iVar18 * 2) = *pbVar3 & 0xf;
        }
        if ((uVar8 & 1) != 0) {
          *(char *)(iVar1 + -1 + uVar21 * 2) =
               (char)((int)(uint)*(byte *)((int)puVar5 + uVar21) >> 4);
        }
        iVar1 = iVar1 - uVar7;
      }
    }
  }
  else {
    if (uVar21 == 8) {
      if (iVar18 == 1) {
        uVar21 = 0;
        pvVar4 = (void *)(uVar7 * (uVar23 - 1) + (int)__s);
        uVar6 = (int)pvVar4 + uVar8;
        uVar22 = 0;
        while (((int)uVar22 < (int)uVar23 &&
               (iVar1 = QIODevice::getChar((char *)piVar13), iVar1 != 0))) {
          if ((local_50 & 0xff) == 0) {
            iVar1 = QIODevice::getChar((char *)piVar13);
            if ((iVar1 == 0) || (uVar12 = local_50 & 0xff, uVar12 == 1)) {
              uVar22 = uVar23;
            }
            else {
              if (uVar12 != 0) {
                if (uVar12 != 2) {
                  if (uVar6 < uVar12 + (int)pvVar4) {
                    local_50 = (uint)(byte)((char)uVar6 - (char)pvVar4);
                  }
                  uVar28 = QIODevice::read((char *)piVar13,(ulonglong)(byte)local_50);
                  if ((int)((ulonglong)uVar28 >> 0x20) != 0 || (uint)uVar28 != (local_50 & 0xff)) {
                    return 0;
                  }
                  if ((local_50 & 1) != 0) {
                    QIODevice::getChar((char *)piVar13);
                  }
                  goto LAB_41b05488;
                }
                if (uVar8 <= uVar21) {
                  uVar21 = uVar8 - 1;
                }
                if (uVar23 <= uVar22) {
                  uVar22 = uVar23 - 1;
                }
                QIODevice::getChar((char *)piVar13);
                uVar21 = uVar21 + (local_4c & 0xff);
                QIODevice::getChar((char *)piVar13);
                uVar22 = uVar22 + (local_4c & 0xff);
                pvVar4 = (void *)(uVar7 * ((uVar23 - uVar22) + -1) + uVar21);
                pvVar16 = __s;
                goto LAB_41b054e0;
              }
              pvVar4 = (void *)(uVar7 * ((uVar23 - (uVar22 + 1)) + -1) + (int)__s);
              uVar21 = 0;
              uVar22 = uVar22 + 1;
            }
          }
          else {
            if (uVar6 < (local_50 & 0xff) + (int)pvVar4) {
              local_50 = (uint)(byte)((char)uVar6 - (char)pvVar4);
            }
            QIODevice::getChar((char *)piVar13);
            memset(pvVar4,local_4c & 0xff,local_50 & 0xff);
LAB_41b05488:
            uVar21 = uVar21 + (int)(local_50 & 0xff);
            pvVar16 = (void *)(local_50 & 0xff);
LAB_41b054e0:
            pvVar4 = (void *)((int)pvVar4 + (int)pvVar16);
          }
        }
      }
      else if (iVar18 == 0) {
        do {
          uVar23 = uVar23 - 1;
          if ((int)uVar23 < 0) break;
          lVar26 = QIODevice::read((char *)piVar13,(longlong)(int)uVar7);
        } while (lVar26 == (int)uVar7);
      }
      goto LAB_41b0515a;
    }
    if (((uVar21 & 0xfffffff7) != 0x10) && (uVar21 != 0x20)) goto LAB_41b0515a;
    puVar5 = operator_new__(uVar7);
    iVar18 = uVar21 * uVar8 + 0x1f;
    if (iVar18 < 0) {
      iVar18 = uVar21 * uVar8 + 0x3e;
    }
    iVar18 = (iVar18 >> 5) << 2;
    uVar22 = uVar21;
    if ((int)uVar21 < 0) {
      uVar22 = uVar21 + 7;
    }
    lVar26 = VectorShiftRight(CONCAT44(iVar18,iVar18),0x20);
    puVar20 = (uint *)((int)__s + uVar7 * (uVar23 - 1) + uVar8 * 4);
    while (uVar23 = uVar23 - 1, -1 < (int)uVar23) {
      lVar27 = QIODevice::read((char *)piVar13,lVar26);
      if (lVar27 != lVar26) break;
      puVar24 = puVar5;
      for (local_c4 = puVar20 + -uVar8; local_c4 < puVar20; local_c4 = local_c4 + 1) {
        uVar6 = (uint)*puVar24;
        if (0x10 < (int)uVar21) {
          uVar6 = (uint)CONCAT12((char)puVar24[1],*puVar24);
        }
        if (0x18 < (int)uVar21) {
          uVar6 = uVar6 | (uint)*(byte *)((int)puVar24 + 3) << 0x18;
        }
        *local_c4 = iVar1 * ((local_74 & uVar6) >> (local_98 & 0xff)) & 0xff |
                    local_8c * ((local_7c & uVar6) >> (local_a0 & 0xff)) * 0x10000 & 0xff0000 |
                    local_90 * ((local_78 & uVar6) >> (local_9c & 0xff)) * 0x100 & 0xffff |
                    0xff000000;
        puVar24 = (ushort *)((int)puVar24 + ((int)uVar22 >> 3));
      }
      puVar20 = (uint *)((int)puVar20 - uVar7);
    }
  }
  operator_delete__(puVar5);
LAB_41b0515a:
  if (param_2[2] < 0) {
    pvVar4 = operator_new__(uVar7);
    uVar23 = param_2[2];
    pvVar16 = (void *)(uVar7 * ~uVar23 + (int)__s);
    for (iVar1 = 0; iVar1 < (int)-uVar23 / 2; iVar1 = iVar1 + 1) {
      memcpy(pvVar4,__s,uVar7);
      memcpy(__s,pvVar16,uVar7);
      memcpy(pvVar16,pvVar4,uVar7);
      __s = (void *)((int)__s + uVar7);
      pvVar16 = (void *)((int)pvVar16 - uVar7);
    }
    operator_delete__(pvVar4);
  }
  return 1;
}
