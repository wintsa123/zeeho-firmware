// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QByteArray::toUInt、QByteArray::QByteArray、FUN_414e5194、QByteArray::truncate，操作全局量 LAB_415cd8e0、LAB_415cd96a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_415cd7d6
// 地址：0x415cd7d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415cd7d6(undefined4 *param_1,int param_2,QByteArray *param_3,undefined4 param_4,
            undefined4 param_5,QByteArray *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 *local_28;
  int local_24;

  *param_1 = QListData::shared_null;
  local_28 = param_1;
  local_24 = param_2;
  piVar1 = operator_new(0x24);
  param_1[1] = piVar1;
  piVar1[1] = (int)QArrayData::shared_null;
  piVar1[4] = (int)QArrayData::shared_null;
  piVar1[5] = (int)QArrayData::shared_null;
  *piVar1 = param_2;
  QByteArray::operator=((QByteArray *)(piVar1 + 1),param_3);
  iVar2 = param_1[1];
  *(undefined4 *)(iVar2 + 8) = param_4;
  *(undefined4 *)(iVar2 + 0xc) = param_5;
  QByteArray::operator=((QByteArray *)(iVar2 + 0x10),param_6);
  piVar1 = (int *)param_1[1];
  piVar1[8] = 0;
  if (*piVar1 - 2U < 7) {
    iVar2 = QByteArray::toUInt((QByteArray *)(piVar1 + 1),(bool *)&local_24,0);
    iVar9 = param_1[1];
    piVar1[6] = iVar2;
    uVar3 = 0;
    if (*(int *)(*(int *)(iVar9 + 0x10) + 4) != 0) {
      uVar3 = QByteArray::toUInt((QByteArray *)(iVar9 + 0x10),(bool *)&local_24,0);
    }
    *(undefined4 *)(param_1[1] + 0x1c) = uVar3;
  }
  piVar1 = (int *)param_1[1];
  iVar2 = *piVar1;
  switch(iVar2) {
  case 1:
    QByteArray::QByteArray((QByteArray *)&local_24,*(undefined4 *)(piVar1[1] + 4),0);
    FUN_414e5194((QByteArray *)&local_24);
    iVar2 = piVar1[1];
    pbVar10 = (byte *)(*(int *)(iVar2 + 0xc) + iVar2);
    pbVar4 = pbVar10 + *(int *)(iVar2 + 4);
    pbVar14 = (byte *)(local_24 + *(int *)(local_24 + 0xc));
    do {
      if (pbVar4 <= pbVar10) {
        FUN_414e5194((QByteArray *)&local_24);
        QByteArray::truncate
                  ((QByteArray *)&local_24,(int)pbVar14 - (local_24 + *(int *)(local_24 + 0xc)));
        iVar2 = piVar1[5];
        piVar1[5] = local_24;
        local_24 = iVar2;
        FUN_414d7bbc((QByteArray *)&local_24);
        QByteArray::squeeze((QByteArray *)(param_1[1] + 0x14));
        iVar9 = param_1[1];
        iVar2 = *(int *)(iVar9 + 0x10);
        if (*(int *)(iVar2 + 4) == 0) {
          QByteArray::fill((QByteArray *)(iVar9 + 0x10),-1,*(int *)(*(int *)(iVar9 + 0x14) + 4));
        }
        else {
          QByteArray::fromRawData((char *)&local_24,iVar2 + *(int *)(iVar2 + 0xc) + 2);
          QByteArray::fromHex((QByteArray *)&local_28,(QByteArray *)&local_24);
          puVar11 = *(undefined4 **)(iVar9 + 0x10);
          *(undefined4 **)(iVar9 + 0x10) = local_28;
          local_28 = puVar11;
          FUN_414d7bbc(&local_28);
          FUN_414d7bbc((QByteArray *)&local_24);
        }
        QByteArray::squeeze((QByteArray *)(param_1[1] + 0x10));
        *(undefined4 *)(param_1[1] + 0x20) = 0x415cd6cf;
        return param_1;
      }
      pbVar6 = pbVar10;
      if ((*pbVar10 == 0x5c) && (pbVar6 = pbVar10 + 1, pbVar6 < pbVar4)) {
        bVar8 = pbVar10[1];
        if (bVar8 == 0x78) {
          uVar13 = 0;
          do {
            bVar8 = (byte)uVar13;
            pbVar7 = pbVar6 + 1;
            if (pbVar4 == pbVar7) break;
            uVar15 = (uint)*pbVar7;
            if (uVar15 - 0x30 < 10) {
              uVar13 = (uVar15 + uVar13 * 0x10) - 0x30 & 0xff;
            }
            else {
              if (uVar15 - 0x61 < 6) {
                uVar13 = uVar13 * 0x10 - 0x57;
              }
              else {
                if (5 < uVar15 - 0x41) goto LAB_415cd8e0;
                uVar13 = uVar13 * 0x10 - 0x37;
              }
              uVar13 = uVar15 + (uVar13 & 0xff) & 0xff;
            }
LAB_415cd8e0:
            bVar8 = (byte)uVar13;
            pbVar6 = pbVar7;
          } while (pbVar7 != pbVar10 + 3);
          *pbVar14 = bVar8;
        }
        else {
          bVar5 = bVar8 - 0x30;
          if (bVar5 < 8) {
            pbVar7 = pbVar10 + 2;
            if ((pbVar7 < pbVar4) && ((byte)(pbVar10[2] - 0x30) < 8)) {
              pbVar6 = pbVar10 + 3;
              bVar5 = (pbVar10[2] - 0x30) + bVar5 * '\b';
              if (pbVar6 < pbVar4) {
                if (((byte)(pbVar10[3] - 0x30) < 8) && (bVar8 < 0x34)) {
                  bVar5 = (pbVar10[3] - 0x30) + bVar5 * '\b';
                  goto LAB_415cd96a;
                }
              }
            }
            else {
LAB_415cd96a:
              pbVar7 = pbVar6;
            }
            pbVar6 = pbVar7;
            *pbVar14 = bVar5;
          }
          else if (bVar8 == 0x6e) {
            *pbVar14 = 10;
          }
          else if (bVar8 == 0x72) {
            *pbVar14 = 0xd;
          }
          else {
            *pbVar14 = bVar8;
          }
        }
      }
      else {
        *pbVar14 = *pbVar6;
      }
      pbVar10 = pbVar6 + 1;
      pbVar14 = pbVar14 + 1;
    } while( true );
  case 2:
  case 4:
  case 6:
    uVar13 = piVar1[6];
    if (0xffff < uVar13) {
      return param_1;
    }
    if (iVar2 != 6) {
      uVar13 = (uVar13 & 0xff) << 8 | uVar13 >> 8 & 0xff;
    }
    piVar1[6] = uVar13;
    if (piVar1[7] == 0) {
      piVar1[7] = 0xffff;
    }
    puVar12 = &LAB_415cd51e_1;
    break;
  case 3:
  case 5:
  case 7:
    uVar13 = piVar1[6];
    if (iVar2 != 7) {
      uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
    }
    piVar1[6] = uVar13;
    if (piVar1[7] == 0) {
      piVar1[7] = -1;
    }
    puVar12 = &LAB_415cd558_1;
    break;
  case 8:
    if (0xff < (uint)piVar1[6]) {
      return param_1;
    }
    if (piVar1[7] == 0) {
      piVar1[7] = 0xff;
    }
    puVar12 = &LAB_415cd4e4_1;
    break;
  default:
    goto switchD_415cd860_default;
  }
  piVar1[8] = (int)puVar12;
switchD_415cd860_default:
  return param_1;
}
