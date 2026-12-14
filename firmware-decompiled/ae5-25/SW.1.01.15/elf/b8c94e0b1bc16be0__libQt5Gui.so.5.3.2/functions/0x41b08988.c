// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImage::offset、png_create_write_struct、png_set_error_fn、png_create_info_struct、png_destroy_write_struct，使用字符串 "1.6.37"，并访问全局量 LAB_41b0791c_1，根据条件分支处理。
// 名称：FUN_41b08988
// 地址：0x41b08988
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_41b08988(int param_1,QImage *param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  bool bVar1;
  bool bVar2;
  __jmp_buf_tag *__env;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  void *pvVar14;
  undefined4 *__s;
  undefined4 *puVar15;
  ushort *puVar16;
  bool bVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  QString *pQVar21;
  int local_558;
  int local_514;
  int local_510;
  undefined1 local_50c;
  undefined1 local_50b;
  undefined1 local_50a;
  char local_509;
  undefined4 local_508;
  undefined4 *local_504;
  int local_500;
  int iStack_4fc;
  int local_4f8;
  int local_4f4;
  int local_4f0;
  undefined1 auStack_4ec [4];
  int local_4e8;
  undefined1 auStack_4e4 [4];
  undefined1 auStack_4e0 [4];
  int local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined1 auStack_4d0 [4];
  QString aQStack_4cc [4];
  undefined1 auStack_4c8 [4];
  int local_4c4;
  int local_4c0;
  char local_4bc [8];
  undefined3 local_4b4;
  undefined1 uStack_4b1;
  undefined1 local_4b0;
  QImage aQStack_4ac [12];
  undefined4 local_4a0;
  QRect aQStack_49c [12];
  undefined4 local_490;
  undefined **local_48c [3];
  undefined4 local_480;
  int local_47c [2];
  ushort *local_474;
  ushort *local_470;
  undefined1 auStack_46c [4];
  int local_468;
  int local_464;
  int iStack_460;
  undefined1 auStack_45c [4];
  int local_458;
  int *local_454;
  int *piStack_450;
  undefined4 local_44c;
  int iStack_448;
  int local_444;
  int local_440;
  char local_43c [8];
  char *local_434;
  char *local_430;
  char *local_42c;
  char acStack_428 [256];
  undefined1 auStack_328 [772];

  QImage::offset();
  local_514 = png_create_write_struct("1.6.37",0,0);
  if (local_514 == 0) {
    return 0;
  }
  png_set_error_fn(local_514,0,0,&LAB_41b0791c_1);
  local_510 = png_create_info_struct(local_514);
  if (local_510 == 0) {
    piVar12 = (int *)0x0;
LAB_41b089f8:
    png_destroy_write_struct(&local_514,piVar12);
    return 0;
  }
  __env = (__jmp_buf_tag *)png_set_longjmp_fn(local_514,longjmp,0x188);
  iVar3 = _setjmp(__env);
  if (iVar3 != 0) {
    piVar12 = &local_510;
    goto LAB_41b089f8;
  }
  if (-1 < param_3) {
    if (9 < param_3) {
      local_43c[0] = '\x01';
      local_43c[1] = '\0';
      local_43c[2] = '\0';
      local_43c[3] = '\0';
      local_43c[4] = 'T';
      local_43c[5] = '\x03';
      local_43c[6] = '\0';
      local_43c[7] = '\0';
      local_434 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qpnghandler.cpp";
      local_430 = "bool QPNGImageWriter::writeImage(const QImage&, int, const QString&, int, int)";
      local_42c = "default";
      QMessageLogger::warning(local_43c,"PNG: Quality %d out of range");
      param_3 = 9;
    }
    png_set_compression_level(local_514,param_3);
  }
  png_set_write_fn(local_514,param_1,0x41b0795d,&DAT_41b07885);
  iVar3 = QImage::colorCount(param_2);
  if (iVar3 == 0) {
    iVar3 = QImage::hasAlphaChannel(param_2);
    if (iVar3 == 0) {
      iVar3 = 2;
    }
    else {
      iVar3 = 6;
    }
  }
  else {
    iVar3 = QImage::isGrayscale(param_2);
    if (iVar3 == 0) {
      iVar3 = 3;
    }
    else {
      iVar3 = 0;
    }
  }
  iVar18 = local_510;
  iVar8 = local_514;
  uVar4 = QImage::width(param_2);
  uVar5 = QImage::height(param_2);
  iVar6 = QImage::depth(param_2);
  uVar7 = 1;
  if (iVar6 != 1) {
    uVar7 = 8;
  }
  png_set_IHDR(iVar8,iVar18,uVar4,uVar5,uVar7,iVar3,0,0,0);
  if (*(float *)(param_1 + 0x14) != 0.0) {
    png_set_gAMA(SUB84(1.0 / (double)*(float *)(param_1 + 0x14),0),local_514,local_510);
  }
  iVar8 = QImage::format(param_2);
  if (iVar8 == 2) {
    png_set_packswap(local_514);
  }
  if (iVar3 == 3) {
    iVar8 = QImage::colorCount(param_2);
    if (0xff < iVar8) {
      iVar8 = 0x100;
    }
    iVar18 = 0;
    iVar6 = 0;
    puVar19 = auStack_328;
    while (iVar18 < iVar8) {
      uVar9 = QImage::color(param_2,iVar18);
      local_43c[iVar18 + 0x14] = (char)(uVar9 >> 0x18);
      iVar18 = iVar18 + 1;
      puVar19[2] = (char)uVar9;
      if (uVar9 >> 0x18 != 0xff) {
        iVar6 = iVar18;
      }
      *puVar19 = (char)(uVar9 >> 0x10);
      puVar19[1] = (char)(uVar9 >> 8);
      puVar19 = puVar19 + 3;
    }
    png_set_PLTE(local_514,local_510,auStack_328,iVar8);
    if (iVar6 != 0) {
      png_set_tRNS(local_514,local_510,local_43c + 0x14,iVar6,0);
    }
  }
  iVar8 = QImage::format(param_2);
  if (iVar8 != 0xd) {
    png_set_bgr(local_514);
  }
  if (param_5 + local_4c4 != 0 || param_6 + local_4c0 != 0) {
    png_set_oFFs(local_514,local_510,param_5 + local_4c4,param_6 + local_4c0,0);
  }
  if (0 < *(int *)(param_1 + 4)) {
    png_set_sig_bytes(local_514,8);
  }
  iVar8 = QImage::dotsPerMeterX(param_2);
  if ((0 < iVar8) || (iVar8 = QImage::dotsPerMeterY(param_2), 0 < iVar8)) {
    iVar18 = local_510;
    iVar8 = local_514;
    uVar7 = QImage::dotsPerMeterX(param_2);
    uVar4 = QImage::dotsPerMeterY(param_2);
    png_set_pHYs(iVar8,iVar18,uVar7,uVar4,1);
  }
  iVar18 = local_510;
  iVar8 = local_514;
  local_504 = &QMapDataBase::shared_null;
  QImage::textKeys();
  FUN_41ae3b5c(auStack_45c,auStack_4c8);
  FUN_41ada9e8(auStack_4c8);
  for (; (piVar12 = local_454, local_458 == 0 && (local_454 != piStack_450));
      local_454 = local_454 + 1) {
    local_458 = 1;
    do {
      if (*(int *)(*piVar12 + 4) != 0) {
        QImage::text(aQStack_4cc);
        FUN_41af5980(&local_504,piVar12,aQStack_4cc);
        FUN_41ad6ade(aQStack_4cc);
      }
      local_458 = local_458 + -1;
    } while (local_458 != 0);
    local_458 = 0;
  }
  local_458 = local_458 + 1;
  FUN_41ada9e8(auStack_45c);
  local_4d4 = QString::fromLatin1_helper("\n\n",2);
  QString::split(auStack_4d0,param_4,&local_4d4,0,1);
  FUN_41ae3b5c(auStack_46c,auStack_4d0);
  FUN_41ada9e8(auStack_4d0);
  FUN_41ad6ade(&local_4d4);
  for (; (iVar6 = local_464, local_468 == 0 && (local_464 != iStack_460)); local_464 = local_464 + 4
      ) {
    local_468 = 1;
    do {
      iVar10 = QString::indexOf(iVar6,0x3a,0,1);
      if ((iVar10 < 0) || (iVar11 = QString::indexOf(iVar6,0x20,0,1), iVar10 <= iVar11)) {
        QString::left((int)&iStack_4fc);
        QString::simplified();
        iVar10 = *(int *)(local_4dc + 4);
        FUN_41ad6ade();
        if (iVar10 != 0) {
          QString::mid((int)auStack_4e4,iVar6);
          QString::simplified();
          FUN_41af5980(&local_504,&iStack_4fc,auStack_4e0);
          FUN_41ad6ade(auStack_4e0);
          FUN_41ad6ade(auStack_4e4);
        }
        piVar12 = &iStack_4fc;
      }
      else {
        QString::simplified();
        if (*(int *)(local_500 + 4) != 0) {
          local_4d8 = QString::fromLatin1_helper("Description",0xb);
          FUN_41af5980(&local_504,&local_4d8,&local_500);
          FUN_41ad6ade(&local_4d8);
        }
        piVar12 = &local_500;
      }
      FUN_41ad6ade(piVar12);
      local_468 = local_468 + -1;
    } while (local_468 != 0);
    local_468 = 0;
  }
  local_468 = local_468 + 1;
  FUN_41ada9e8(auStack_46c);
  uVar9 = local_504[1];
  if (uVar9 != 0) {
    if (uVar9 < 0x4924925) {
      uVar9 = uVar9 * 0x1c;
    }
    else {
      uVar9 = 0xffffffff;
    }
    __s = operator_new__(uVar9);
    puVar15 = local_504;
    memset(__s,0,local_504[1] * 0x1c);
    if (puVar15[3] == 0) {
      puVar15 = puVar15 + 2;
    }
    else {
      puVar15 = (undefined4 *)puVar15[5];
    }
    local_558 = 0;
    puVar20 = __s;
    while (puVar15 != local_504 + 2) {
      QString::left((int)auStack_4ec);
      QString::toLatin1_helper_inplace((QString *)&local_4e8);
      uVar7 = qstrdup((char *)(*(int *)(local_4e8 + 0xc) + local_4e8));
      puVar20[1] = uVar7;
      FUN_41adc2cc((QString *)&local_4e8);
      FUN_41ad6ade(auStack_4ec);
      local_47c[0] = puVar15[4];
      iVar6 = *(int *)(local_47c[0] + 4);
      FUN_41ad6a76();
      bVar1 = false;
      local_474 = (ushort *)(local_47c[0] + *(int *)(local_47c[0] + 0xc));
      local_470 = (ushort *)
                  (local_47c[0] + *(int *)(local_47c[0] + 0xc) + *(int *)(local_47c[0] + 4) * 2);
      bVar17 = false;
      bVar2 = false;
      puVar16 = local_474;
      while (!bVar2) {
        if (puVar16 == local_470) {
          local_47c[1] = 1;
          goto LAB_41b08f3a;
        }
        uVar9 = (uint)(byte)*puVar16;
        if (*puVar16 >> 8 == 0) {
          if (uVar9 < 0x20) {
            if (uVar9 != 10) {
              bVar2 = true;
              bVar17 = true;
            }
          }
          else if (uVar9 - 0x7f < 0x21) {
            bVar2 = true;
            bVar17 = true;
          }
        }
        else {
          bVar2 = true;
          bVar17 = true;
        }
        bVar1 = true;
        puVar16 = puVar16 + 1;
      }
      local_47c[1] = 2;
LAB_41b08f3a:
      if (bVar1) {
        local_474 = puVar16;
      }
      FUN_41ad6ade(local_47c);
      if (bVar17) {
        pQVar21 = (QString *)&local_4f8;
        if (iVar6 < 0x28) {
          uVar7 = 1;
        }
        else {
          uVar7 = 2;
        }
        *puVar20 = uVar7;
        QString::toUtf8_helper(pQVar21);
        uVar7 = qstrdup((char *)(*(int *)(local_4f8 + 0xc) + local_4f8));
        puVar20[4] = *(undefined4 *)(local_4f8 + 4);
        puVar20[5] = "UTF-8";
        puVar20[2] = uVar7;
        QString::toUtf8_helper((QString *)&local_4f0);
        uVar7 = qstrdup((char *)(*(int *)(local_4f0 + 0xc) + local_4f0));
        puVar20[6] = uVar7;
        FUN_41adc2cc((QString *)&local_4f0);
      }
      else {
        pQVar21 = (QString *)&local_4f4;
        uVar7 = 0xffffffff;
        if (0x27 < iVar6) {
          uVar7 = 0;
        }
        *puVar20 = uVar7;
        QString::toLatin1_helper(pQVar21);
        uVar7 = qstrdup((char *)(*(int *)(local_4f4 + 0xc) + local_4f4));
        puVar20[3] = *(undefined4 *)(local_4f4 + 4);
        puVar20[2] = uVar7;
      }
      puVar20 = puVar20 + 7;
      FUN_41adc2cc(pQVar21);
      local_558 = local_558 + 1;
      puVar15 = (undefined4 *)QMapNodeBase::nextNode();
    }
    png_set_text(iVar8,iVar18,__s,local_558);
    puVar15 = __s;
    for (iVar8 = 0; iVar8 < (int)local_504[1]; iVar8 = iVar8 + 1) {
      if ((void *)puVar15[1] != (void *)0x0) {
        operator_delete__((void *)puVar15[1]);
      }
      if ((void *)puVar15[2] != (void *)0x0) {
        operator_delete__((void *)puVar15[2]);
      }
      if ((void *)puVar15[6] != (void *)0x0) {
        operator_delete__((void *)puVar15[6]);
      }
      puVar15 = puVar15 + 7;
    }
    operator_delete__(__s);
  }
  FUN_41af5778(&local_504);
  png_write_info(local_514,local_510);
  iVar8 = QImage::depth(param_2);
  if (iVar8 != 1) {
    png_set_packing(local_514);
  }
  if ((iVar3 == 2) && (iVar3 = QImage::format(param_2), iVar3 != 0xd)) {
    png_set_filler(local_514,0,1);
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if ((-1 < iVar3) && (*(int *)(param_1 + 4) == 0)) {
    builtin_strncpy(local_4bc,"NETSCAPE",8);
    _local_4b4 = CONCAT13((char)iVar3,0x302e32);
    local_4b0 = (undefined1)((uint)iVar3 >> 8);
    png_write_chunk(local_514,&DAT_41bcbf48,local_4bc,0xd);
  }
  iVar3 = *(int *)(param_1 + 0x10);
  if ((-1 < iVar3) || (*(int *)(param_1 + 8) != 0)) {
    local_50c = (undefined1)*(int *)(param_1 + 8);
    local_50b = 0;
    local_50a = (undefined1)(iVar3 / 0xa00);
    iVar8 = -(iVar3 / 10);
    local_509 = (char)(iVar3 / 10);
    if (-1 < iVar8) {
      local_509 = -(char)iVar8;
    }
    png_write_chunk(local_514,&DAT_41bcbf4d,&local_50c,4);
  }
  uVar9 = QImage::height(param_2);
  iVar3 = QImage::width(param_2);
  uVar13 = QImage::format(param_2);
  if (uVar13 < 6) {
    if (uVar13 != 0) {
LAB_41b08e4e:
      if (uVar9 < 0x1fffffff) {
        uVar13 = uVar9 << 2;
      }
      else {
        uVar13 = 0xffffffff;
      }
      pvVar14 = operator_new__(uVar13);
      for (iVar3 = 0; iVar3 < (int)uVar9; iVar3 = iVar3 + 1) {
        uVar7 = QImage::constScanLine(param_2,iVar3);
        *(undefined4 *)((int)pvVar14 + iVar3 * 4) = uVar7;
      }
      png_write_image(local_514,pvVar14);
      operator_delete__(pvVar14);
      goto LAB_41b091a8;
    }
  }
  else if (uVar13 == 0xd) goto LAB_41b08e4e;
  iVar8 = QImage::hasAlphaChannel(param_2);
  if (iVar8 == 0) {
    uVar7 = 4;
  }
  else {
    uVar7 = 5;
  }
  QImage::QImage(aQStack_4ac);
  iVar8 = 0;
  while (iVar8 < (int)uVar9) {
    local_44c = 0;
    iStack_448 = iVar8;
    local_444 = iVar3 + -1;
    local_440 = iVar8;
    QImage::copy(aQStack_49c);
    iVar18 = QImage::convertToFormat_inplace(aQStack_49c,uVar7,0);
    if (iVar18 == 0) {
      QImage::convertToFormat_helper(local_48c,aQStack_49c,uVar7,0);
    }
    else {
      QPaintDevice::QPaintDevice((QPaintDevice *)local_48c);
      local_480 = local_490;
      local_48c[0] = &PTR__QImage_41bf1754;
      local_490 = 0;
    }
    uVar4 = local_480;
    local_480 = local_4a0;
    local_4a0 = uVar4;
    QImage::~QImage((QImage *)local_48c);
    QImage::~QImage((QImage *)aQStack_49c);
    local_508 = QImage::constScanLine(aQStack_4ac,0);
    png_write_rows(local_514,&local_508,1);
    iVar8 = iVar8 + 1;
  }
  QImage::~QImage(aQStack_4ac);
LAB_41b091a8:
  png_write_end(local_514,local_510);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  png_destroy_write_struct(&local_514,&local_510);
  return 1;
}
