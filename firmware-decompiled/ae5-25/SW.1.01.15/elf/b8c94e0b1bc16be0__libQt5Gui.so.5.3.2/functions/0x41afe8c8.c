// 功能：实现 supportedFormats：处理相关业务逻辑；调用 QMovie::supportedFormats、QImageReader::supportedImageFormats、FUN_41af970c、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：supportedFormats
// 地址：0x41afe8c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::supportedFormats() */

QMovie * __thiscall QMovie::supportedFormats(QMovie *this)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  QByteArray *pQVar4;
  uint *puVar5;
  int *piVar6;
  QByteArray *pQVar7;
  bool bVar8;
  QImageReader aQStack_2c [4];
  QBuffer aQStack_28 [12];

  QImageReader::supportedImageFormats();
  if (**(int **)this != 0) {
    FUN_41af970c(this);
    puVar5 = *(uint **)this;
    if (puVar5 != &QListData::shared_null) {
      do {
        ExclusiveAccess(puVar5);
        uVar2 = *puVar5 ^ 1;
        bVar8 = uVar2 == 0;
        if (bVar8) {
          bVar1 = (bool)hasExclusiveAccess(puVar5);
          uVar2 = 1;
          if (bVar1) {
            uVar2 = 0;
            *puVar5 = 0;
          }
        }
      } while (bVar8 && uVar2 == 1);
    }
  }
  FUN_41af970c(this);
  pQVar7 = (QByteArray *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
  FUN_41af970c(this);
  QBuffer::QBuffer(aQStack_28,(QObject *)0x0);
  QBuffer::open(aQStack_28,1);
  while (pQVar7 != (QByteArray *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 0xc) * 4)) {
    QImageReader::QImageReader(aQStack_2c,(QIODevice *)aQStack_28,pQVar7);
    iVar3 = QImageReader::supportsAnimation(aQStack_2c);
    pQVar4 = pQVar7 + 4;
    if ((iVar3 == 0) && (puVar5 = *(uint **)this, pQVar7 != (QByteArray *)(puVar5 + puVar5[3] + 4)))
    {
      if (1 < *puVar5) {
        uVar2 = puVar5[2];
        FUN_41af970c(this);
        pQVar7 = pQVar7 + *(int *)this + 0x10 +
                          (*(int *)(*(int *)this + 8) * 4 - (int)(puVar5 + uVar2 + 4));
      }
      FUN_41adc2cc(pQVar7);
      pQVar4 = (QByteArray *)QListData::erase((void **)this);
      FUN_41af970c(this);
    }
    pQVar7 = pQVar4;
    QImageReader::~QImageReader(aQStack_2c);
  }
  QBuffer::~QBuffer(aQStack_28);
  piVar6 = *(int **)this;
  if ((*piVar6 == 0) && (piVar6 != &QListData::shared_null)) {
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar8 = iVar3 == 0;
      if (bVar8) {
        bVar1 = (bool)hasExclusiveAccess(piVar6);
        iVar3 = 1;
        if (bVar1) {
          iVar3 = 0;
          *piVar6 = 1;
        }
      }
    } while (bVar8 && iVar3 == 1);
  }
  return this;
}
