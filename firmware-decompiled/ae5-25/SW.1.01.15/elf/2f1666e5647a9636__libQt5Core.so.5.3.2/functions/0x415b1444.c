// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415b171c、QByteArray::fromRawData、QDataStream::QDataStream、FUN_414d7bbc、QDataStream::atEnd，操作全局量 LAB_415b1512、LAB_415b1594，根据条件分支处理，包含循环遍历。
// 名称：FUN_415b1444
// 地址：0x415b1444
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b1444(int param_1,int param_2,int param_3,QString *param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  QTranslator *this;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  QListData *this_00;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40 [7];

  local_48 = QListData::shared_null;
  pcVar9 = (char *)(param_2 + 0x10);
  while (pcVar9 < (char *)(param_2 + param_3 + -4)) {
    pcVar10 = pcVar9 + 5;
    cVar1 = *pcVar9;
    uVar3 = FUN_415b171c(pcVar9 + 1);
    if ((cVar1 == '\0') || (uVar3 == 0)) break;
    if ((uint)((param_2 + param_3) - (int)pcVar10) < uVar3) {
      iVar4 = 0;
      goto LAB_415b1512;
    }
    if (cVar1 == '/') {
      *(char **)(param_1 + 0x5c) = pcVar10;
      *(uint *)(param_1 + 0x6c) = uVar3;
    }
    else if (cVar1 == 'B') {
      *(char **)(param_1 + 0x58) = pcVar10;
      *(uint *)(param_1 + 0x68) = uVar3;
    }
    else if (cVar1 == 'i') {
      *(char **)(param_1 + 0x54) = pcVar10;
      *(uint *)(param_1 + 100) = uVar3;
    }
    else if (cVar1 == -0x78) {
      *(char **)(param_1 + 0x60) = pcVar10;
      *(uint *)(param_1 + 0x70) = uVar3;
    }
    else if (cVar1 == -0x6a) {
      QByteArray::fromRawData((char *)&local_44,(int)pcVar10);
      QDataStream::QDataStream((QDataStream *)local_40,(QByteArray *)&local_44);
      FUN_414d7bbc((QByteArray *)&local_44);
      local_44 = QArrayData::shared_null;
      while (iVar4 = QDataStream::atEnd((QDataStream *)local_40), iVar4 == 0) {
        operator>>((QDataStream *)local_40,(QString *)&local_44);
        FUN_414dc9cc(&local_48,(QByteArray *)&local_44);
      }
      FUN_414d7bdc((QByteArray *)&local_44);
      QDataStream::~QDataStream((QDataStream *)local_40);
    }
    pcVar9 = pcVar10 + uVar3;
  }
  iVar4 = 1;
LAB_415b1512:
  if (((*(int *)(local_48 + 0xc) != *(int *)(local_48 + 8)) ||
      ((*(int *)(param_1 + 0x58) != 0 && (*(int *)(param_1 + 0x54) != 0)))) && (iVar4 != 0)) {
    iVar6 = *(int *)(param_1 + 0x70);
    if (iVar6 == 0) {
LAB_415b1594:
      iVar6 = *(int *)(local_48 + 0xc) - *(int *)(local_48 + 8);
      this_00 = (QListData *)(param_1 + 0x50);
      FUN_415b176e(this_00,iVar6);
      for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
        this = operator_new(8);
        QTranslator::QTranslator(this,(QObject *)0x0);
        if (**(uint **)(param_1 + 0x50) < 2) {
          puVar5 = (undefined4 *)QListData::append(this_00);
          *puVar5 = this;
        }
        else {
          puVar5 = (undefined4 *)FUN_4159be26(this_00,0x7fffffff,1);
          *puVar5 = this;
        }
        local_44 = QArrayData::shared_null;
        local_40[0] = QArrayData::shared_null;
        iVar7 = QTranslator::load(this,(QString *)
                                       (local_48 + (*(int *)(local_48 + 8) + iVar8) * 4 + 0x10),
                                  param_4,(QString *)&local_44,(QString *)local_40);
        FUN_414d7bdc((QString *)local_40);
        FUN_414d7bdc((QString *)&local_44);
        if (iVar7 == 0) {
          FUN_415b17c4(this_00);
          local_40[0] = *(undefined1 **)(param_1 + 0x50);
          *(undefined1 **)(param_1 + 0x50) = QListData::shared_null;
          FUN_4159bbf2((QString *)local_40);
          goto LAB_415b1562;
        }
      }
      goto LAB_415b1574;
    }
    iVar8 = 0;
    while( true ) {
      bVar2 = *(byte *)(*(int *)(param_1 + 0x60) + iVar8);
      uVar3 = (uint)bVar2;
      if (((int)(uVar3 << 0x18) < 0) || (iVar6 == iVar8 + 1)) break;
      iVar7 = iVar8 + 2;
      if ((int)(uVar3 << 0x1d) < 0) {
        if (((uVar3 & 7) != 4) || (iVar6 == iVar7)) break;
        iVar7 = iVar8 + 3;
      }
      else if ((bVar2 & 7) == 0) break;
      if (iVar6 == iVar7) goto LAB_415b1594;
      if ((*(byte *)(*(int *)(param_1 + 0x60) + iVar7) < 0xfd) ||
         (iVar8 = iVar7 + 1, iVar6 == iVar8)) break;
    }
  }
LAB_415b1562:
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
LAB_415b1574:
  FUN_414dac86(&local_48);
  return iVar4;
}
