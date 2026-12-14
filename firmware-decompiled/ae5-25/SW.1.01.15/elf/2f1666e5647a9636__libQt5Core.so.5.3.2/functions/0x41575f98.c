// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415736dc、open64、fcntl、__errno_location、FUN_414d7bbc，使用字符串 "wb"，并访问全局量 LAB_41576084，根据条件分支处理。
// 名称：FUN_41575f98
// 地址：0x41575f98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41575f98(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  FILE *pFVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  QAbstractFileEngine *pQVar7;
  int iVar8;
  uint uVar9;
  char *__file;
  undefined1 *local_30;
  int local_2c [2];

  uVar5 = param_2 & 4;
  pQVar7 = *(QAbstractFileEngine **)(param_1 + 0xc);
  iVar8 = param_1 + 0x10;
  if ((param_2 & 0x20) != 0) {
    if ((param_2 & 3) == 3) {
      uVar4 = 0x42;
    }
    else if ((param_2 & 2) == 0) {
      uVar4 = 0x20000;
    }
    else {
      uVar4 = 0x41;
    }
    if (uVar5 == 0) {
      if (((int)(param_2 << 0x1e) < 0) &&
         (((int)(param_2 << 0x1c) < 0 || (-1 < (int)(param_2 << 0x1f))))) {
        uVar4 = uVar4 | 0x200;
      }
    }
    else {
      uVar4 = uVar4 | 0x400;
    }
    do {
      FUN_415736dc(local_2c,iVar8);
      __file = (char *)(local_2c[0] + *(int *)(local_2c[0] + 0xc));
      do {
        iVar1 = open64(__file,uVar4 | 0x80000,0x1b6);
        if (iVar1 != -1) {
          fcntl(iVar1,2,1);
          break;
        }
        piVar2 = __errno_location();
      } while (*piVar2 == 4);
      *(int *)(param_1 + 0x58) = iVar1;
      FUN_414d7bbc(local_2c);
      if (*(int *)(param_1 + 0x58) != -1) {
        if (((-1 < (int)(param_2 << 0x1e)) &&
            (iVar8 = FUN_41573b52(*(int *)(param_1 + 0x58),param_1 + 0x28), iVar8 != 0)) &&
           (*(int *)(param_1 + 0x2c) << 0xd < 0)) {
          FUN_41575f18(local_2c);
          QAbstractFileEngine::setError(pQVar7,5,local_2c);
          FUN_414d7bdc(local_2c);
          iVar8 = *(int *)(param_1 + 0x58);
          do {
            iVar1 = close(iVar8);
            if (iVar1 != -1) {
              return 0;
            }
            piVar2 = __errno_location();
          } while (*piVar2 == 4);
          return 0;
        }
        *(undefined4 *)(param_1 + 0x50) = 0;
        goto LAB_41576084;
      }
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        if (*piVar2 == 0x18) {
          uVar6 = 4;
        }
        else {
          uVar6 = 5;
        }
        qt_error_string((int)local_2c);
        QAbstractFileEngine::setError(pQVar7,uVar6,local_2c);
        FUN_414d7bdc(local_2c);
        return 0;
      }
    } while( true );
  }
  uVar9 = param_2 & 2;
  local_30 = QArrayData::shared_null;
  uVar4 = param_2 & 1;
  if ((uVar4 == 0) || ((int)(param_2 << 0x1c) < 0)) {
    if ((uVar9 != 0) && (QByteArray::operator=((QByteArray *)&local_30,"wb"), uVar4 != 0)) {
LAB_41576102:
      QByteArray::append((QByteArray *)&local_30,'+');
    }
  }
  else {
    QByteArray::operator=((QByteArray *)&local_30,"rb");
    if (uVar9 != 0) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffdffff;
      iVar1 = FUN_41573754(iVar8);
      if (((iVar1 == 0) && (iVar1 = FUN_41577040(iVar8,param_1 + 0x28,0x20000), iVar1 != 0)) &&
         (*(int *)(param_1 + 0x2c) << 0xe < 0)) goto LAB_41576102;
      QByteArray::operator=((QByteArray *)&local_30,"wb+");
    }
  }
  if ((uVar5 != 0) && (QByteArray::operator=((QByteArray *)&local_30,"ab"), uVar4 != 0)) {
    QByteArray::append((QByteArray *)&local_30,'+');
  }
  QByteArray::append((QByteArray *)&local_30,'e');
  do {
    FUN_415736dc(local_2c,iVar8);
    pFVar3 = fopen64((char *)(*(int *)(local_2c[0] + 0xc) + local_2c[0]),
                     local_30 + *(int *)(local_30 + 0xc));
    *(FILE **)(param_1 + 0x50) = pFVar3;
    FUN_414d7bbc(local_2c);
    if (*(FILE **)(param_1 + 0x50) != (FILE *)0x0) {
      if (uVar9 == 0) {
        iVar8 = fileno(*(FILE **)(param_1 + 0x50));
        iVar8 = FUN_41573b52(iVar8,param_1 + 0x28);
        if ((iVar8 != 0) && (*(int *)(param_1 + 0x2c) << 0xd < 0)) {
          FUN_41575f18(local_2c);
          QAbstractFileEngine::setError(pQVar7,5,local_2c);
          FUN_414d7bdc(local_2c);
          fclose(*(FILE **)(param_1 + 0x50));
          goto LAB_415761f6;
        }
      }
      iVar8 = fileno(*(FILE **)(param_1 + 0x50));
      if (iVar8 != -1) {
        fcntl(iVar8,2,1);
      }
      if (uVar5 != 0) goto LAB_415761be;
      goto LAB_415761fe;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  if (*piVar2 == 0x18) {
    uVar6 = 4;
  }
  else {
    uVar6 = 5;
  }
  qt_error_string((int)local_2c);
  QAbstractFileEngine::setError(pQVar7,uVar6,local_2c);
LAB_415761f0:
  FUN_414d7bdc(local_2c);
LAB_415761f6:
  FUN_414d7bbc((QByteArray *)&local_30);
  return 0;
  while( true ) {
    piVar2 = __errno_location();
    if (*piVar2 != 4) break;
LAB_415761be:
    iVar8 = fseeko64(*(FILE **)(param_1 + 0x50),0,2);
    if (iVar8 != -1) {
LAB_415761fe:
      *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
      FUN_414d7bbc((QByteArray *)&local_30);
LAB_41576084:
      *(undefined1 *)(param_1 + 0x61) = 1;
      return 1;
    }
  }
  if (*piVar2 == 0x18) {
    uVar6 = 4;
  }
  else {
    uVar6 = 5;
  }
  qt_error_string((int)local_2c);
  QAbstractFileEngine::setError(pQVar7,uVar6,local_2c);
  goto LAB_415761f0;
}
