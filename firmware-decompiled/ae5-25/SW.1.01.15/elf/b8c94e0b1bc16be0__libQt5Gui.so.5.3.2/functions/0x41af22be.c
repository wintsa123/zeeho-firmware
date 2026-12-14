// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 QImageData::create、__aeabi_uidiv、getenv、atoi、QMessageLogger::debug，使用字符串 "QT_IMG_MALLOC_KSIZEMAX"，并访问全局量 DAT_41bc8d23，根据条件分支处理。
// 名称：create
// 地址：0x41af22be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageData::create(QSize const&, QImage::Format, int) */

QImageData * QImageData::create(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  char *__nptr;
  int iVar2;
  QImageData *this;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  size_t __size;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  QImageData *pQVar12;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar11 = *param_1;
  if ((((-1 < (int)uVar11) && (uVar7 = param_1[1], -1 < (int)uVar7)) && (-1 < param_3)) &&
     (param_2 != 0)) {
    if (param_2 < 0x14) {
      iVar10 = (int)(char)(&DAT_41bc8d23)[param_2];
    }
    else {
      iVar10 = 0;
    }
    if (param_2 < 3) {
      param_3 = 2;
    }
    else if (param_2 == 3) {
      if (0xff < param_3) {
        param_3 = 0x100;
      }
    }
    else {
      param_3 = 0;
    }
    uVar1 = __aeabi_uidiv(0x7fffffff,iVar10);
    uVar8 = iVar10 * uVar11 + 0x1f >> 5;
    iVar9 = uVar8 * 4;
    if ((uVar11 <= uVar1) && (uVar8 != 0)) {
      if (uVar7 == 0) {
        return (QImageData *)0x0;
      }
      uVar1 = __aeabi_uidiv(0x7fffffff,iVar9);
      if ((uVar7 <= uVar1) && (uVar7 < 0x20000000)) {
        __nptr = getenv("QT_IMG_MALLOC_KSIZEMAX");
        __size = uVar7 * iVar9;
        if (__nptr != (char *)0x0) {
          iVar2 = atoi(__nptr);
          if (iVar2 * 0x400 < (int)__size) {
            local_3c = 1;
            uStack_38 = 0x9a;
            local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
            local_30 = "static QImageData* QImageData::create(const QSize&, QImage::Format, int)";
            local_2c = "default";
            QMessageLogger::debug
                      ((char *)&local_3c,
                       "[Error]qimage size is out of memory %d x %d need %d more than %d",uVar11,
                       uVar7,__size,iVar2 << 10);
            return (QImageData *)0x0;
          }
        }
        this = operator_new(0x54);
        pQVar12 = this + 0x18;
        QImageData(this);
        FUN_41af54f0(pQVar12,param_3);
        if (iVar10 == 1) {
          QColor::QColor((QColor *)&local_3c,2);
          puVar3 = (undefined4 *)FUN_41af5520(pQVar12);
          uVar4 = QColor::rgba();
          *puVar3 = uVar4;
          QColor::QColor((QColor *)&local_3c,3);
          iVar2 = FUN_41af5520(pQVar12);
          uVar4 = QColor::rgba();
          *(undefined4 *)(iVar2 + 4) = uVar4;
        }
        else {
          for (iVar2 = 0; param_3 != iVar2; iVar2 = iVar2 + 1) {
            iVar6 = FUN_41af5520(pQVar12);
            *(undefined4 *)(iVar6 + iVar2 * 4) = 0;
          }
        }
        *(uint *)(this + 4) = uVar11;
        *(uint *)(this + 8) = uVar7;
        this[0x40] = (QImageData)((byte)this[0x40] & 0xf3);
        *(int *)(this + 0xc) = iVar10;
        *(uint *)(this + 0x20) = param_2;
        *(int *)(this + 0x24) = iVar9;
        *(size_t *)(this + 0x10) = __size;
        pvVar5 = malloc(__size);
        *(void **)(this + 0x1c) = pvVar5;
        if (pvVar5 == (void *)0x0) {
          ~QImageData(this);
          operator_delete(this);
          return (QImageData *)0x0;
        }
        FUN_41ade9bc();
        return this;
      }
    }
  }
  return (QImageData *)0x0;
}
