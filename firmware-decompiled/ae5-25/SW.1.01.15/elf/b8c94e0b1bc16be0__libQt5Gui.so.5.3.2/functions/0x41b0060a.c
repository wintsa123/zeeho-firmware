// 功能：QIcon：添加 File。
// 名称：addFile
// 地址：0x41b0060a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::addFile(QString const&, QSize const&, QIcon::Mode, QIcon::State) */

void __thiscall
QIcon::addFile(QIcon *this,QString *param_1,undefined4 param_2,undefined4 param_4,undefined4 param_5
              )

{
  QString *pQVar1;
  int iVar2;
  int *piVar3;
  QChar *pQVar4;
  undefined4 *puVar5;
  int *extraout_r2;
  undefined4 extraout_r2_00;
  float fVar6;
  undefined4 local_30;
  undefined *local_2c [2];

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    return;
  }
  if (*(int *)this != 0) {
    detach(this);
    goto LAB_41b006b2;
  }
  QFileInfo::QFileInfo((QFileInfo *)&local_30,param_1);
  QFileInfo::suffix();
  if (*(int *)(local_2c[0] + 4) == 0) {
LAB_41b0079a:
    if (*(int *)this == 0) {
      operator_new(0x10);
      FUN_41afffb8();
      *(undefined4 *)this = extraout_r2_00;
      puVar5 = operator_new(8);
      *puVar5 = &PTR_FUN_41b00a08_1_41bf1a58;
      puVar5[1] = &QArrayData::shared_null;
      **(undefined4 **)this = puVar5;
    }
  }
  else {
    pQVar1 = (QString *)FUN_41b00448();
    iVar2 = QFactoryLoader::indexOf(pQVar1);
    if (iVar2 == -1) goto LAB_41b0079a;
    iVar2 = FUN_41b00448();
    QFactoryLoader::instance(iVar2);
    piVar3 = (int *)QMetaObject::cast((QObject *)&QIconEnginePlugin::staticMetaObject);
    if ((piVar3 == (int *)0x0) ||
       (iVar2 = (**(code **)(*piVar3 + 0x30))(piVar3,param_1), iVar2 == 0)) goto LAB_41b0079a;
    operator_new(0x10);
    FUN_41afffb8();
    *(int **)this = extraout_r2;
    *extraout_r2 = iVar2;
  }
  FUN_41ad6ade(local_2c);
  QFileInfo::~QFileInfo((QFileInfo *)&local_30);
LAB_41b006b2:
  (**(code **)(*(int *)**(undefined4 **)this + 0x18))
            ((int *)**(undefined4 **)this,param_1,param_2,param_4,param_5);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41bfab60 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_41bfab60), iVar2 != 0)) {
    qgetenv((char *)local_2c);
    DAT_41bfab64 = *(int *)(local_2c[0] + 4) != 0;
    __cxa_guard_release(&DAT_41bfab60);
    FUN_41adc2cc(local_2c);
  }
  if (((DAT_41bfab64 == '\0') && (fVar6 = (float)QGuiApplication::devicePixelRatio(), 1.0 < fVar6))
     && (pQVar4 = (QChar *)QString::lastIndexOf(param_1,0x2e,0xffffffff,1),
        pQVar4 != (QChar *)0xffffffff)) {
    local_30 = *(undefined4 *)param_1;
    FUN_41ad6a76();
    local_2c[0] = &DAT_41bca374;
    QString::insert((int)&local_30,pQVar4,0x41bca384);
    FUN_41ad6ade(local_2c);
    iVar2 = QFile::exists((QString *)&local_30);
    if (iVar2 != 0) {
      (**(code **)(*(int *)**(undefined4 **)this + 0x18))
                ((int *)**(undefined4 **)this,(QString *)&local_30,param_2,param_4,param_5);
    }
    FUN_41ad6ade((QString *)&local_30);
  }
  return;
}
