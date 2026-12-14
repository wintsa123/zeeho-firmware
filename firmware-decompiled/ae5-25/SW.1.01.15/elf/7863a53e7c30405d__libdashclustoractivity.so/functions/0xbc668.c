// 功能：InstanceElecConsume::FileInit 初始化油量历史：读取 currPKW.txt，若不足 400 点则与 prePKW.txt 合并并按 400 截断，否则取最后 400 点；追加截断到 1000 点并绘制最后像素，重写 prePKW.txt，随后以写模式打开 currPKW.txt 供持续记录。
// 名称：FileInit
// 地址：0xbc668
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::FileInit() */

void __thiscall InstanceElecConsume::FileInit(InstanceElecConsume *this)

{
  int iVar1;
  QList<QPoint> *this_00;
  int iVar2;
  void *pvVar3;
  QDebug *pQVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  QList<QPoint> *this_01;
  QList<QPoint> *this_02;
  uint *local_48;
  undefined4 *local_44;
  int local_40;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c[0] = *(int *)(this + 0xc);
  this_01 = (QList<QPoint> *)(this + 0xc);
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  QList<QPoint>::~QList((QList<QPoint> *)local_3c);
  QString::QString((QString *)local_3c,"/media/flash/userdata/currPKW.txt");
  ReadAll(this,(QList<QPoint> *)local_3c,this_01);
  this_02 = (QList<QPoint> *)(this + 8);
  QString::~QString((QString *)local_3c);
  iVar1 = QList<QPoint>::size(this_01);
  if (iVar1 < 400) {
    QList<QPoint>::operator=(this_02,(QList *)this_01);
    local_48 = &QListData::shared_null;
    QString::QString((QString *)local_3c,"/media/flash/userdata/prePKW.txt");
    ReadAll(this,(QList<QPoint> *)local_3c,(QList<QPoint> *)&local_48);
    QString::~QString((QString *)local_3c);
    iVar1 = QList<QPoint>::size(this_02);
    iVar2 = QList<QPoint>::size((QList<QPoint> *)&local_48);
    if (400 - iVar1 < iVar2) {
      QList<QPoint>::begin();
      QList<QPoint>::begin();
      iVar2 = QList<QPoint>::size((QList<QPoint> *)&local_48);
      puVar9 = (undefined4 *)(local_40 + (iVar2 - (400 - iVar1)) * 4);
      if (1 < *local_48) {
        puVar6 = local_48 + local_48[2] + 4;
        QList<QPoint>::begin();
        puVar9 = (undefined4 *)((int)puVar9 + (local_3c[0] - (int)puVar6));
        local_44 = (undefined4 *)((int)local_44 + (local_3c[0] - (int)puVar6));
      }
      puVar7 = local_44;
      while (puVar7 < puVar9) {
        puVar8 = puVar7 + 1;
        pvVar3 = (void *)*puVar7;
        puVar7 = puVar8;
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3,8);
        }
      }
      QList<QPoint>::begin();
      QListData::remove((int)&local_48,(int)local_44 - local_3c[0] >> 2);
      QList<QPoint>::begin();
    }
    QList<QPoint>::operator+=((QList<QPoint> *)&local_48,(QList *)this_02);
    QList<QPoint>::operator=(this_02,(QList *)&local_48);
    this_00 = (QList<QPoint> *)&local_48;
  }
  else {
    QList<QPoint>::mid((int)local_3c,(int)this_01);
    iVar1 = *(int *)(this + 8);
    *(int *)(this + 8) = local_3c[0];
    this_00 = (QList<QPoint> *)local_3c;
    local_3c[0] = iVar1;
  }
  QList<QPoint>::~QList(this_00);
  iVar1 = QList<QPoint>::size(this_01);
  if (1000 < iVar1) {
    QList<QPoint>::mid((int)local_3c,(int)this_01);
    iVar1 = *(int *)(this + 0xc);
    *(int *)(this + 0xc) = local_3c[0];
    local_3c[0] = iVar1;
    QList<QPoint>::~QList((QList<QPoint> *)local_3c);
  }
  drawLastPix(this);
  QString::QString((QString *)local_3c,"/media/flash/userdata/prePKW.txt");
  TruncateAllPoint(this,(QList<QPoint> *)local_3c,this_02);
  QString::~QString((QString *)local_3c);
  local_3c[0] = 1;
  local_3c[1] = 200;
  local_34 = "../Menu/ZeehoSet/PkwhDataInfo.h";
  local_30 = "void InstanceElecConsume::FileInit()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"InstanceElecConsume");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"FileInit");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,200);
  piVar5 = (int *)QDebug::operator<<(pQVar4,"m_recordLastTimePoints");
  local_44 = (undefined4 *)*piVar5;
  *(int *)((int)local_44 + 0xc) = *(int *)((int)local_44 + 0xc) + 1;
  ::operator<<((QDebug *)&local_40,(QDebug *)&local_44,this_01);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug((QDebug *)&local_44);
  QDebug::~QDebug((QDebug *)&local_48);
  iVar1 = QFile::open(this + 0x10,0xb);
  local_3c[0] = 1;
  if (iVar1 == 0) {
    local_3c[1] = 0xcb;
    local_34 = "../Menu/ZeehoSet/PkwhDataInfo.h";
    local_30 = "void InstanceElecConsume::FileInit()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"InstanceElecConsume");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"FileInit");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0xcb);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"ERROR");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"/media/flash/userdata/currPKW.txt");
    QDebug::operator<<(pQVar4,"open Failed");
  }
  else {
    local_3c[1] = 0xce;
    local_34 = "../Menu/ZeehoSet/PkwhDataInfo.h";
    local_30 = "void InstanceElecConsume::FileInit()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"InstanceElecConsume");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"FileInit");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0xce);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"OPEN");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"/media/flash/userdata/currPKW.txt");
    QDebug::operator<<(pQVar4,"open");
  }
  QDebug::~QDebug((QDebug *)&local_40);
  return;
}
