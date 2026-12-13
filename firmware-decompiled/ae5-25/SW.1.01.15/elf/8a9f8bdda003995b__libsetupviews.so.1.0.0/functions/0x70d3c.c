// 功能：构造 SetupVolume 对象。
// 名称：SetupVolume
// 地址：0x70d3c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupVolume::SetupVolume() */

SetupVolume * __thiscall SetupVolume::SetupVolume(SetupVolume *this)

{
  QList *pQVar1;
  int iVar2;
  vector *pvVar3;
  SetupItem *pSVar4;
  undefined4 uVar5;
  QList<QSharedPointer<SetupItem>> *this_00;
  int iVar6;
  int iVar7;
  RefCount *local_74;
  RefCount *local_70;
  RefCount *local_6c [2];
  int local_64;
  int local_60;
  undefined4 local_5c;
  RefCount *local_58 [6];
  undefined4 local_40;
  int local_3c;

  local_58[0] = SetupStrIdConst::setupVolume;
  QtPrivate::RefCount::ref(SetupStrIdConst::setupVolume);
  local_40 = QString::fromAscii_helper("volume image path",0x11);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)local_58,(QString *)&local_40);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)local_58);
  *(undefined ***)this = &PTR__SetupVolume_001874c4;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::clear
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)(this + 4));
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QList<QSharedPointer<SetupItem>>>::QSharedPointer
            ((QSharedPointer<QList<QSharedPointer<SetupItem>>> *)&local_40,pQVar1);
  iVar2 = *(int *)(this + 8);
  *(int *)(this + 8) = local_3c;
  uVar5 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = local_40;
  local_40 = uVar5;
  local_3c = iVar2;
  if (iVar2 != 0) {
    FUN_00070cd0();
  }
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  pvVar3 = (vector *)AudioControl::getInstance();
  iVar7 = local_60;
  iVar2 = local_64;
  if (pvVar3 != (vector *)0x0) {
    if (local_64 != local_60) {
      iVar6 = local_64;
      do {
        iVar6 = iVar6 + 0x18;
        std::__cxx11::string::_M_dispose();
      } while (iVar7 != iVar6);
      local_60 = iVar2;
    }
    AudioControl::getStreamTypeList(pvVar3);
    if (local_60 != local_64) {
      iVar2 = local_60 - local_64;
      for (iVar7 = 0; iVar7 < (iVar2 >> 3) * -0x55555555; iVar7 = iVar7 + 1) {
        std::__cxx11::string::string((string *)local_58,(string *)(iVar7 * 0x18 + local_64));
        local_74 = SetupStrIdConst::setupVolume;
        QtPrivate::RefCount::ref(SetupStrIdConst::setupVolume);
        QString::append((QString *)&local_74,".");
        QString::append((QString *)&local_74,(char *)local_58[0]);
        this_00 = *(QList<QSharedPointer<SetupItem>> **)(this + 4);
        local_70 = local_74;
        QtPrivate::RefCount::ref(local_74);
        std::__cxx11::string::string((string *)&local_40,(string *)local_58);
        pSVar4 = operator_new(0x30);
        local_6c[0] = local_70;
        QtPrivate::RefCount::ref(local_70);
        SetupScaleItem::SetupScaleItem((SetupScaleItem *)pSVar4,(QString *)local_6c,0x12);
        QString::~QString((QString *)local_6c);
        *(undefined ***)pSVar4 = &PTR__SetupStreamVolume_001874b0;
        std::__cxx11::string::string((string *)(pSVar4 + 0x18),(string *)&local_40);
        QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)local_6c,pSVar4);
        QList<QSharedPointer<SetupItem>>::append(this_00,(QSharedPointer *)local_6c);
        QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)local_6c);
        std::__cxx11::string::_M_dispose();
        QString::~QString((QString *)&local_70);
        QString::~QString((QString *)&local_74);
        std::__cxx11::string::_M_dispose();
      }
    }
  }
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_64);
  return this;
}
