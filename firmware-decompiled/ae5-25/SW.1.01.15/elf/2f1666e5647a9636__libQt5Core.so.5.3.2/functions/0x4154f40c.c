// 功能：实现 seek：处理相关业务逻辑；调用 QBuffer::seek、SBORROW4、QIODevice::isWritable、QByteArray::QByteArray、QIODevice::write，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_4154f4ee，根据条件分支处理。
// 名称：seek
// 地址：0x4154f40c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::seek(long long) */

undefined4 QBuffer::seek(longlong param_1)

{
  QIODevice *this;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint in_r2;
  uint uVar3;
  int in_r3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar2 = (undefined4)((ulonglong)param_1 >> 0x20);
  this = (QIODevice *)param_1;
  iVar4 = *(int *)(this + 4);
  uVar3 = *(uint *)(**(int **)(iVar4 + 0x80) + 4);
  iVar1 = (int)uVar3 >> 0x1f;
  if ((int)((iVar1 - in_r3) - (uint)(uVar3 < in_r2)) < 0 !=
      (SBORROW4(iVar1,in_r3) != SBORROW4(iVar1 - in_r3,(uint)(uVar3 < in_r2)))) {
    uVar5 = QIODevice::isWritable(this);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar3 = *(uint *)(**(int **)(iVar4 + 0x80) + 4);
    iVar1 = (int)uVar3 >> 0x1f;
    if ((int)uVar5 != 0) {
      iVar1 = (**(code **)(*(int *)this + 0x44))(this,*(code **)(*(int *)this + 0x44),uVar3,iVar1);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = *(uint *)(**(int **)(iVar4 + 0x80) + 4);
      QByteArray::QByteArray((QByteArray *)local_3c,in_r2 - uVar3,'\0');
      lVar6 = QIODevice::write((char *)this,(longlong)*(int *)(local_3c[0] + 4));
      FUN_414d7bbc((QByteArray *)local_3c);
      uVar2 = extraout_r1;
      if (lVar6 != CONCAT44((in_r3 - ((int)uVar3 >> 0x1f)) - (uint)(in_r2 < uVar3),in_r2 - uVar3)) {
        local_3c[0] = 1;
        local_3c[1] = 0x177;
        local_34 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qbuffer.cpp";
        local_30 = "virtual bool QBuffer::seek(qint64)";
        local_2c = "default";
        QMessageLogger::warning((char *)local_3c,"QBuffer::seek: Unable to fill gap");
        return 0;
      }
      goto LAB_4154f4ee;
    }
    if ((int)((iVar1 - in_r3) - (uint)(uVar3 < in_r2)) < 0 !=
        (SBORROW4(iVar1,in_r3) != SBORROW4(iVar1 - in_r3,(uint)(uVar3 < in_r2)))) goto LAB_4154f47c;
  }
  if (in_r3 < 0) {
LAB_4154f47c:
    local_3c[0] = 1;
    local_3c[1] = 0x17e;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qbuffer.cpp";
    local_30 = "virtual bool QBuffer::seek(qint64)";
    local_2c = "default";
    QMessageLogger::warning((char *)local_3c,"QBuffer::seek: Invalid pos: %d");
    return 0;
  }
LAB_4154f4ee:
  uVar2 = QIODevice::seek(CONCAT44(uVar2,this));
  return uVar2;
}
