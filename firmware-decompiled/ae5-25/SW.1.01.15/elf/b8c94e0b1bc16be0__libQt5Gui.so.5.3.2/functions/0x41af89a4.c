// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::isOpen、FUN_41ae827e、FUN_41af952c、QImageReader::supportedImageFormats、QByteArray::toLower，使用字符串 "Invalid device"，并访问全局量 LAB_41af8b74，根据条件分支处理。
// 名称：FUN_41af89a4
// 地址：0x41af89a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41af89a4(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  QString *pQVar6;
  int iVar7;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined2 *local_30;
  undefined4 uStack_2c;

  if ((param_1[2] == 0) ||
     ((((char)param_1[3] == '\0' && (iVar1 = QIODevice::isOpen(), iVar1 == 0)) &&
      (iVar1 = (**(code **)(*(int *)param_1[2] + 0x34))((int *)param_1[2],1), iVar1 == 0)))) {
    param_1[0x11] = 2;
    FUN_41ae827e(&local_30,"Invalid device");
    uVar3 = 0;
    FUN_41af952c(param_1 + 0x12,local_30,uStack_2c);
  }
  else {
    if ((((char)param_1[3] != '\0') && (iVar1 = QIODevice::isOpen(), iVar1 == 0)) &&
       ((iVar1 = (**(code **)(*(int *)param_1[2] + 0x34))((int *)param_1[2],1), iVar1 == 0 &&
        ((char)param_1[1] != '\0')))) {
      QImageReader::supportedImageFormats();
      if (*(int *)(*param_1 + 4) != 0) {
        QByteArray::toLower();
        iVar7 = *(int *)(local_40 + 8);
        iVar1 = *(int *)(local_40 + 0xc);
        if (iVar1 - iVar7 < 1) {
LAB_41af8b74:
          iVar1 = -1;
        }
        else {
          iVar5 = local_40 + 0x10;
          iVar4 = iVar5 + (iVar7 + -1) * 4;
          do {
            iVar4 = iVar4 + 4;
            if (iVar5 + iVar1 * 4 == iVar4) goto LAB_41af8b74;
            iVar2 = FUN_41af9506(iVar4,&local_30);
          } while (iVar2 == 0);
          iVar1 = iVar4 - (iVar5 + iVar7 * 4) >> 2;
        }
        FUN_41adc2cc(&local_30);
        if (0 < iVar1) {
          FUN_41af970c(&local_40);
          iVar7 = local_40 + *(int *)(local_40 + 8) * 4;
          iVar1 = local_40 + (iVar1 + *(int *)(local_40 + 8)) * 4;
          uVar3 = *(undefined4 *)(iVar7 + 0x10);
          *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
          *(undefined4 *)(iVar1 + 0x10) = uVar3;
        }
      }
      pQVar6 = (QString *)param_1[2];
      iVar1 = 0;
      (**(code **)(*(int *)pQVar6 + 0x70))(&local_3c,pQVar6);
      do {
        iVar7 = *(int *)(local_40 + (*(int *)(local_40 + 8) + iVar1) * 4 + 0x10);
        FUN_41ae346c(&local_38,*(int *)(iVar7 + 0xc) + iVar7,0xffffffff);
        QString::QString((QString *)&local_34,*(int *)(local_38 + 4) + *(int *)(local_3c + 4) + 1,0)
        ;
        local_30 = (undefined2 *)(local_34 + *(int *)(local_34 + 0xc));
        FUN_41adba80(&local_3c,&local_30);
        *local_30 = 0x2e;
        local_30 = local_30 + 1;
        FUN_41adba80(&local_38,&local_30);
        QFile::setFileName(pQVar6);
        FUN_41ad6ade((QString *)&local_34);
        FUN_41ad6ade(&local_38);
        (**(code **)(*(int *)pQVar6 + 0x34))(pQVar6,1);
        iVar7 = QIODevice::isOpen();
        if (iVar7 != 0) break;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(local_40 + 0xc) - *(int *)(local_40 + 8));
      iVar1 = QIODevice::isOpen();
      if (iVar1 == 0) {
        param_1[0x11] = 1;
        FUN_41ae827e(&local_30,"File not found");
        FUN_41af952c(param_1 + 0x12,local_30,uStack_2c);
        QFile::setFileName(pQVar6);
        FUN_41ad6ade(&local_3c);
        FUN_41ae381a(&local_40);
        return 0;
      }
      FUN_41ad6ade(&local_3c);
      FUN_41ae381a(&local_40);
    }
    if (param_1[4] == 0) {
      iVar1 = FUN_41af8258(param_1[2],param_1,(char)param_1[1],*(undefined1 *)((int)param_1 + 5));
      param_1[4] = iVar1;
      if (iVar1 == 0) {
        param_1[0x11] = 3;
        FUN_41ae827e(&local_30,"Unsupported image format");
        FUN_41af952c(param_1 + 0x12,local_30,uStack_2c);
        return 0;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}
