// 功能：实现 toString：处理相关业务逻辑；调用 QIPAddressUtils::toString、memcmp、QString::append、FUN_414e775e、FUN_41557f48，使用字符串 "::"，并访问全局量 LAB_4155839c，根据条件分支处理。
// 名称：toString
// 地址：0x41558368
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIPAddressUtils::toString(QString&, unsigned char*) */

void QIPAddressUtils::toString(QString *param_1,uchar *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 local_38;
  undefined8 local_30;

  local_38 = 0;
  local_30 = 0;
  iVar1 = memcmp(param_2,&local_38,10);
  if (iVar1 == 0) {
    if (param_2[10] == 0xff) {
      bVar9 = param_2[0xb] == 0xff;
      goto LAB_4155839c;
    }
    if (param_2[10] == '\0') {
      bVar9 = false;
      if (param_2[0xb] == '\0') {
        if (((param_2[0xc] == '\0') && (param_2[0xd] == '\0')) && (param_2[0xe] == '\0')) {
          bVar9 = false;
          if (param_2[0xf] == '\0') {
            QString::append(param_1,2,"::");
            return;
          }
        }
        else {
          bVar9 = true;
        }
      }
      goto LAB_4155839c;
    }
  }
  bVar9 = false;
LAB_4155839c:
  if (bVar9) {
    iVar1 = 0x17;
  }
  else {
    iVar1 = 0x28;
  }
  FUN_414e775e(param_1,iVar1 + *(int *)(*(int *)param_1 + 4));
  iVar6 = 0;
  iVar8 = 0;
  iVar1 = 0;
  do {
    iVar7 = iVar6;
    if ((param_2[iVar6] == '\0') && (param_2[iVar6 + 1] == '\0')) {
      iVar5 = iVar6;
      do {
        if ((param_2[iVar5] != '\0') || (param_2[iVar5 + 1] != '\0')) break;
        iVar5 = iVar5 + 2;
      } while (iVar5 < 0x10);
      if (iVar1 < iVar5 - iVar6) {
        iVar7 = iVar5;
        iVar1 = iVar5 - iVar6;
        iVar8 = iVar6;
      }
    }
    iVar6 = iVar7 + 2;
  } while (iVar6 < 0x10);
  if (iVar1 < 4) {
    iVar8 = -1;
  }
  else if (iVar8 == 0) {
    QString::append(param_1,0x3a);
  }
  iVar6 = 0;
  do {
    if (iVar8 == iVar6) {
      QString::append(param_1,0x3a);
      iVar6 = iVar8 + iVar1 + -2;
    }
    else {
      if ((iVar6 == 0xc) && (bVar9)) {
        uVar4 = *(uint *)(param_2 + 0xc);
        toString(param_1,uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                         uVar4 >> 0x18);
        return;
      }
      uVar4 = (uint)param_2[iVar6];
      if (uVar4 == 0) {
        uVar4 = (uint)param_2[iVar6 + 1];
        uVar3 = (int)uVar4 >> 4;
        if (uVar3 != 0) goto LAB_415584ac;
LAB_415584c0:
        uVar2 = FUN_41557f48(uVar4 & 0xf);
        QString::append(param_1,uVar2);
      }
      else {
        if ((int)uVar4 >> 4 != 0) {
          uVar2 = FUN_41557f48();
          QString::append(param_1,uVar2);
          uVar4 = (uint)param_2[iVar6];
LAB_41558496:
          uVar2 = FUN_41557f48(uVar4 & 0xf);
          QString::append(param_1,uVar2);
          uVar3 = (uint)(param_2[iVar6 + 1] >> 4);
LAB_415584ac:
          uVar2 = FUN_41557f48(uVar3);
          QString::append(param_1,uVar2);
          uVar4 = (uint)param_2[iVar6 + 1];
          goto LAB_415584c0;
        }
        if ((param_2[iVar6] & 0xf) != 0) goto LAB_41558496;
      }
      if (iVar6 != 0xe) {
        QString::append(param_1,0x3a);
      }
    }
    iVar6 = iVar6 + 2;
    if (0xf < iVar6) {
      return;
    }
  } while( true );
}
