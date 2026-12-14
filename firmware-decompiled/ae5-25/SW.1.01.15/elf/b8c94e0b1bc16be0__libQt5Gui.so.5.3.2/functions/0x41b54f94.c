// 功能：实现 writingSystemsFromTrueTypeBits：处理相关业务逻辑；调用 QPlatformFontDatabase::writingSystemsFromTrueTypeBits、QSupportedWritingSystems::QSupportedWritingSystems、qgetenv、FUN_41b55534、FUN_41adc2cc，操作全局量 LAB_41b54fc6、DAT_41bcf3dc，根据条件分支处理，包含循环遍历。
// 名称：writingSystemsFromTrueTypeBits
// 地址：0x41b54f94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFontDatabase::writingSystemsFromTrueTypeBits(unsigned int*, unsigned int*) */

QPlatformFontDatabase * __thiscall
QPlatformFontDatabase::writingSystemsFromTrueTypeBits
          (QPlatformFontDatabase *this,uint *param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  QPlatformFontDatabase *local_30;
  uint *local_2c;
  uint *puStack_28;

  local_30 = this;
  local_2c = param_1;
  puStack_28 = param_2;
  QSupportedWritingSystems::QSupportedWritingSystems((QSupportedWritingSystems *)this);
  qgetenv((char *)&local_2c);
  FUN_41b55534(&local_30,(QString *)&local_2c);
  FUN_41adc2cc((QString *)&local_2c);
  if (*(int *)(local_30 + 4) == 0) {
LAB_41b54fc6:
    bVar1 = false;
    bVar2 = false;
  }
  else {
    local_2c = (uint *)QString::fromAscii_helper("0",1);
    iVar6 = ::operator==((QString *)&local_30,(QString *)&local_2c);
    FUN_41ad6ade((QString *)&local_2c);
    if (iVar6 != 0) goto LAB_41b54fc6;
    puVar5 = &DAT_41bcf3dc;
    bVar2 = false;
    iVar6 = 0;
    do {
      uVar4 = (uint)*puVar5;
      if ((uVar4 != 0x7e) && ((1 << (uVar4 & 0x1f) & param_1[(int)uVar4 >> 5]) != 0)) {
        uVar4 = (uint)puVar5[1];
        if ((uVar4 == 0x7f) || ((1 << (uVar4 & 0x1f) & param_1[(int)uVar4 >> 5]) != 0)) {
          bVar2 = true;
          QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,iVar6,1);
        }
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar6 != 0x22);
    if ((*param_2 & 0x93) != 0) {
      bVar2 = true;
      QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,1);
    }
    if ((int)(*param_2 << 0x1d) < 0) {
      bVar2 = true;
      QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,3,1);
    }
    if ((int)(*param_2 << 0x1c) < 0) {
      bVar2 = true;
      QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,2,1);
    }
    if ((int)(*param_2 << 0x1a) < 0) {
      bVar2 = true;
      QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,5,1);
    }
    if ((int)(*param_2 << 0x19) < 0) {
      bVar2 = true;
      QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,6,1);
    }
    if ((int)(*param_2 << 0x17) < 0) {
      bVar2 = true;
      QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,0x1d,1);
    }
    bVar1 = true;
  }
  if ((int)(*param_2 << 0xd) < 0) {
    bVar2 = true;
    QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,0x19,1);
  }
  if ((int)(*param_2 << 0xb) < 0) {
    bVar2 = true;
    QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,0x1a,1);
  }
  if ((int)(*param_2 << 0xe) < 0) {
    bVar2 = true;
    QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,0x1b,1);
  }
  if ((*param_2 & 0x280000) == 0) {
    if (!bVar1) {
      if (bVar2) goto LAB_41b55016;
      puVar5 = &DAT_41bcf3dc;
      iVar6 = 0;
      do {
        uVar4 = (uint)*puVar5;
        if ((uVar4 != 0x7e) && ((1 << (uVar4 & 0x1f) & param_1[(int)uVar4 >> 5]) != 0)) {
          uVar4 = (uint)puVar5[1];
          if ((uVar4 == 0x7f) || ((1 << (uVar4 & 0x1f) & param_1[(int)uVar4 >> 5]) != 0)) {
            bVar2 = true;
            QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,iVar6,1);
          }
        }
        iVar6 = iVar6 + 1;
        puVar5 = puVar5 + 2;
      } while (iVar6 != 0x22);
    }
    if (bVar2) goto LAB_41b55016;
    uVar3 = 0x1e;
  }
  else {
    uVar3 = 0x1c;
  }
  QSupportedWritingSystems::setSupported((QSupportedWritingSystems *)this,uVar3,1);
LAB_41b55016:
  FUN_41ad6ade(&local_30);
  return this;
}
