// 功能：内部函数：构造异常对象并抛出异常；调用 operator_delete__、FUN_414dc9cc、FUN_414d7bdc、QString::append、FUN_414dc83c，使用字符串 "%{type}"，并访问全局量 LAB_414dbc5e，根据条件分支处理。
// 名称：FUN_414dbbf0
// 地址：0x414dbbf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_414dbbf0(undefined4 *param_1,int *param_2)

{
  short sVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  char *__dest;
  FILE *pFVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  char *pcVar10;
  int iVar11;
  QString *pQVar12;
  FILE **this;
  FILE *pFVar13;
  undefined1 **ppuVar14;
  undefined1 *local_454;
  FILE *local_450;
  undefined1 *local_44c;
  undefined1 local_448 [8];
  undefined1 local_440 [12];
  FILE *local_434;
  char *local_430;
  char acStack_428 [1028];

  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete__((void *)param_1[1]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete__((void *)*param_1);
  }
  ppuVar14 = &local_454;
  pQVar12 = (QString *)&local_450;
  iVar11 = 0;
  pFVar13 = (FILE *)(local_440 + 8);
  this = (FILE **)0x0;
  local_454 = QListData::shared_null;
  local_450 = (FILE *)QArrayData::shared_null;
  while( true ) {
    iVar7 = *param_2;
    if (*(int *)(iVar7 + 4) <= iVar11) break;
    iVar8 = iVar7 + iVar11 * 2;
    iVar11 = iVar11 + 1;
    sVar1 = *(short *)(iVar8 + *(int *)(iVar7 + 0xc));
    if (sVar1 == 0x25) {
      if ((FILE *)this == (FILE *)0x0) {
        if ((*(int *)(iVar7 + 4) <= iVar11) ||
           (*(short *)(iVar8 + *(int *)(iVar7 + 0xc) + 2) != 0x7b)) goto LAB_414dbc5e;
        if (local_450->_IO_read_ptr != (char *)0x0) {
          FUN_414dc9cc(ppuVar14,pQVar12);
          if (local_450 != (FILE *)QArrayData::shared_null) {
            local_440._8_4_ = local_450;
            local_450 = (FILE *)QArrayData::shared_null;
            FUN_414d7bdc(pFVar13);
          }
        }
      }
      this = (FILE **)0x1;
    }
LAB_414dbc5e:
    QString::append(pQVar12,sVar1);
    if (sVar1 == 0x7d) {
      if ((FILE *)this != (FILE *)0x0) {
        FUN_414dc9cc(ppuVar14,pQVar12);
        if (local_450 != (FILE *)QArrayData::shared_null) {
          local_440._8_4_ = local_450;
          local_450 = (FILE *)QArrayData::shared_null;
          FUN_414d7bdc(pFVar13);
        }
      }
      this = (FILE **)0x0;
    }
  }
  if (local_450->_IO_read_ptr != (char *)0x0) {
    FUN_414dc9cc(ppuVar14,pQVar12);
  }
  FUN_414dc83c(local_440 + 8,0);
  uVar2 = (*(int *)(local_454 + 0xc) - *(int *)(local_454 + 8)) + 1;
  if (0x1ffffffe < uVar2) {
    __cxa_throw_bad_array_new_length();
    goto LAB_414dc1c8;
  }
  pvVar3 = operator_new__(uVar2 * 4);
  iVar8 = 0;
  local_44c = QArrayData::shared_null;
  iVar7 = 0;
  iVar11 = 0;
  param_1[1] = pvVar3;
  *(undefined4 *)((int)pvVar3 + (*(int *)(local_454 + 0xc) - *(int *)(local_454 + 8)) * 4) = 0;
  while( true ) {
    puVar9 = *ppuVar14;
    if (*(int *)(puVar9 + 0xc) - *(int *)(puVar9 + 8) <= iVar8) break;
    pFVar13 = (FILE *)local_448;
    this = (FILE **)local_440;
    local_448._0_4_ = *(undefined4 *)(puVar9 + (*(int *)(puVar9 + 8) + iVar8) * 4 + 0x10);
    FUN_414d5462();
    FUN_414dabe4(this,&DAT_415df8b0);
    iVar4 = QString::startsWith(pFVar13,local_440._0_4_,local_440._4_4_,1);
    if ((iVar4 == 0) || (iVar4 = QString::endsWith((QString *)pFVar13,0x7d,1), iVar4 == 0)) {
      __dest = operator_new__(*(int *)(local_448._0_4_ + 4) + 1);
      QString::toLatin1_helper((QString *)this,(QString *)pFVar13);
      strncpy(__dest,(char *)(local_440._0_4_ + *(int *)(local_440._0_4_ + 0xc)),
              *(size_t *)(local_448._0_4_ + 4));
      FUN_414d7bbc(this);
      pcVar10 = local_430;
      pFVar13 = local_434;
      this = (FILE **)(local_440 + 8);
      __dest[*(int *)(local_448._0_4_ + 4)] = '\0';
      if ((local_434 == (FILE *)local_440._8_4_) &&
         (iVar4 = (int)local_434 << 1, local_434 != (FILE *)((int)local_434 * 2))) {
        if (iVar4 < 0x101) {
          local_430 = acStack_428;
          iVar4 = 0x100;
        }
        else {
          pcVar6 = malloc((int)local_434 << 3);
          if (pcVar6 == (char *)0x0) {
            qBadAlloc();
          }
          ((FILE *)this)->_IO_read_end = pcVar6;
        }
        ((FILE *)this)->_flags = iVar4;
        ((FILE *)this)->_IO_read_ptr = (char *)0x0;
        memcpy(((FILE *)this)->_IO_read_end,pcVar10,(int)pFVar13 << 2);
        if ((pcVar10 != acStack_428) && (pcVar10 != ((FILE *)this)->_IO_read_end)) {
          free(pcVar10);
        }
      }
      local_434 = (FILE *)((int)&pFVar13->_flags + 1);
      *(char **)(local_430 + (int)pFVar13 * 4) = __dest;
      *(char **)(param_1[1] + iVar8 * 4) = __dest;
      goto LAB_414dbdb2;
    }
    FUN_414dabe4(this,"%{type}");
    iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
    if (iVar4 == 0) {
      FUN_414dabe4(this,"%{category}");
      iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
      if (iVar4 != 0) {
        iVar4 = param_1[1];
        pcVar10 = "%{category}";
        goto LAB_414dbdae;
      }
      FUN_414dabe4(this,"%{message}");
      iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
      if (iVar4 != 0) {
        iVar4 = param_1[1];
        pcVar10 = "%{message}";
        goto LAB_414dbdae;
      }
      FUN_414dabe4(this,"%{file}");
      iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
      if (iVar4 != 0) {
        iVar4 = param_1[1];
        pcVar10 = "%{file}";
        goto LAB_414dbdae;
      }
      FUN_414dabe4(this,"%{line}");
      iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
      if (iVar4 != 0) {
        iVar4 = param_1[1];
        pcVar10 = "%{line}";
        goto LAB_414dbdae;
      }
      FUN_414dabe4(this,"%{function}");
      iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
      if (iVar4 != 0) {
        iVar4 = param_1[1];
        pcVar10 = "%{function}";
        goto LAB_414dbdae;
      }
      FUN_414dabe4(this,"%{pid}");
      iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
      if (iVar4 != 0) {
        iVar4 = param_1[1];
        pcVar10 = "%{pid}";
        goto LAB_414dbdae;
      }
      FUN_414dabe4(this,"%{appname}");
      iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
      if (iVar4 != 0) {
        iVar4 = param_1[1];
        pcVar10 = "%{appname}";
        goto LAB_414dbdae;
      }
      FUN_414dabe4(this,"%{threadid}");
      iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
      if (iVar4 != 0) {
        iVar4 = param_1[1];
        pcVar10 = "%{threadid}";
        goto LAB_414dbdae;
      }
      FUN_414dabe4(this,"%{if-category}");
      iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
      if (iVar4 == 0) {
        FUN_414dabe4(this,"%{if-debug}");
        iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
        if (iVar4 != 0) {
          if (iVar11 != 0) {
            iVar7 = iVar11;
          }
          iVar11 = param_1[1];
          pcVar10 = "%{if-debug}";
          goto LAB_414dbf00;
        }
        FUN_414dabe4(this,"%{if-warning}");
        iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
        if (iVar4 != 0) {
          if (iVar11 != 0) {
            iVar7 = iVar11;
          }
          iVar11 = param_1[1];
          pcVar10 = "%{if-warning}";
          goto LAB_414dbf00;
        }
        FUN_414dabe4(this,"%{if-critical}");
        iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
        if (iVar4 != 0) {
          if (iVar11 != 0) {
            iVar7 = iVar11;
          }
          iVar11 = param_1[1];
          pcVar10 = "%{if-critical}";
          goto LAB_414dbf00;
        }
        FUN_414dabe4(this,"%{if-fatal}");
        iVar4 = QString::operator==((QString *)pFVar13,local_440._0_4_,local_440._4_4_);
        if (iVar4 != 0) {
          if (iVar11 != 0) {
            iVar7 = iVar11;
          }
          iVar11 = param_1[1];
          pcVar10 = "%{if-fatal}";
          goto LAB_414dbf00;
        }
        this = (FILE **)local_440;
        FUN_414dabe4(this,"%{endif}");
        iVar4 = QString::operator==((QString *)local_448,local_440._0_4_,local_440._4_4_);
        if (iVar4 == 0) {
          pFVar5 = (FILE *)(local_448 + 4);
          *(undefined **)(param_1[1] + iVar8 * 4) = &DAT_415dfa28;
          local_448._4_4_ = &DAT_415dfa2c;
          QString::arg(this,pFVar5,(QString *)local_448,0,0x20);
          QString::append((QString *)&local_44c,(QString *)this);
          FUN_414d7bdc(this);
          pFVar13 = pFVar5;
LAB_414dbff6:
          FUN_414d7bdc(pFVar5);
        }
        else {
          *(char **)(param_1[1] + iVar8 * 4) = "%{endif}";
          if (iVar11 == 0) {
            if (iVar7 == 0) {
              local_440._0_4_ = &DAT_415df9b4;
              QString::append((QString *)&local_44c,(QString *)this);
              pFVar5 = (FILE *)this;
              goto LAB_414dbff6;
            }
          }
          else {
            iVar11 = 0;
          }
        }
      }
      else {
        if (iVar11 != 0) {
          iVar7 = iVar11;
        }
        iVar11 = param_1[1];
        pcVar10 = "%{if-category}";
LAB_414dbf00:
        *(char **)(iVar11 + iVar8 * 4) = pcVar10;
        iVar11 = iVar4;
      }
    }
    else {
      iVar4 = param_1[1];
      pcVar10 = "%{type}";
LAB_414dbdae:
      *(char **)(iVar4 + iVar8 * 4) = pcVar10;
    }
LAB_414dbdb2:
    iVar8 = iVar8 + 1;
    FUN_414d7bdc(local_448);
  }
  if (iVar7 == 0) {
    if (iVar11 == 0) goto LAB_414dc128;
    local_440._0_4_ = &DAT_415dfb00;
    QString::append((QString *)&local_44c,(QString *)local_440);
  }
  else {
    local_440._0_4_ = &DAT_415dfa94;
    QString::append((QString *)&local_44c,(QString *)local_440);
  }
  FUN_414d7bdc(local_440);
LAB_414dc128:
  pFVar5 = stderr;
  if (*(int *)(local_44c + 4) != 0) {
    this = &stderr;
    FUN_414dc7d4(local_440,(QString *)&local_44c);
    fputs((char *)(local_440._0_4_ + *(int *)(local_440._0_4_ + 0xc)),pFVar5);
    FUN_414d7bbc(local_440);
    fflush(stderr);
    pFVar13 = pFVar5;
  }
  puVar9 = (undefined1 *)((int)&local_434->_flags + 1);
  if (puVar9 < (undefined1 *)0x1fffffff) {
    pvVar3 = operator_new__((int)puVar9 * 4);
    *param_1 = pvVar3;
    *(undefined4 *)((int)pvVar3 + (int)local_434 * 4) = 0;
    memcpy(pvVar3,local_430,(int)local_434 << 2);
    FUN_414d7bdc((QString *)&local_44c);
    if (local_430 != acStack_428) {
      free(local_430);
    }
    FUN_414d7bdc(pQVar12);
    FUN_414dac86(ppuVar14);
    return;
  }
  __cxa_throw_bad_array_new_length();
  do {
    FUN_414d7bdc(&local_44c);
LAB_414dc1c8:
    if (local_430 != acStack_428) {
      free(local_430);
    }
    FUN_414d7bdc(pQVar12);
    FUN_414dac86(ppuVar14);
    __cxa_end_cleanup();
    FUN_414d7bdc(this);
    FUN_414d7bdc(pFVar13);
    FUN_414d7bdc(local_448);
  } while( true );
}
