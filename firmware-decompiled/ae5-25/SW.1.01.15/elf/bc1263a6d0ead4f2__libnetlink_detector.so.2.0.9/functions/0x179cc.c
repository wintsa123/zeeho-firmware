// 功能：NetworkDetector：添加 Notifier。
// 名称：addNotifier
// 地址：0x179cc
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetworkDetector::addNotifier(android::sp<service_utils::NetworkDetectorNotifier>
   const&, std::__cxx11::string const&) */

void __thiscall
service_utils::NetworkDetector::addNotifier(NetworkDetector *this,sp *param_1,string *param_2)

{
  int iVar1;
  Vector<android::sp<service_utils::NetworkDetectorNotifier>> *this_00;
  uint uVar2;
  int iVar3;
  bool bVar4;
  Mutex *local_84;
  Vector<android::sp<service_utils::NetworkDetectorNotifier>> aVStack_80 [20];
  undefined1 auStack_6c [24];
  undefined **local_54;
  int local_50;
  int local_4c;
  undefined **local_3c [6];

  FUN_00016658(auStack_6c,"NetworkDetector","NetworkDetector","addNotifier",1);
  local_84 = (Mutex *)(this + 0x18);
  android::Mutex::lock(local_84);
  iVar1 = android::
          KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
          ::indexOfKey((KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                        *)(this + 0x30),param_2);
  if (iVar1 < 0) {
    this_00 = aVStack_80;
    android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::Vector(this_00);
    android::VectorImpl::clear();
    android::VectorImpl::add(this_00);
    __android_log_print(4,"NetworkDetector","%s.%d, add notifier(%p)","addNotifier",0x14f,
                        *(undefined4 *)param_1);
    std::__cxx11::string::string((string *)&local_54,param_2);
    android::VectorImpl::VectorImpl((VectorImpl *)local_3c,(VectorImpl *)this_00);
    local_3c[0] = &PTR__Vector_00029e78;
    android::SortedVectorImpl::add
              ((KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                *)(this + 0x30));
    android::
    key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
    ::~key_value_pair_t((key_value_pair_t<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                         *)&local_54);
  }
  else {
    android::VectorImpl::VectorImpl
              ((VectorImpl *)&local_54,(VectorImpl *)(iVar1 * 0x2c + *(int *)(this + 0x34) + 0x18));
    local_54 = &PTR__Vector_00029e78;
    for (iVar1 = 0; iVar1 != local_4c; iVar1 = iVar1 + 1) {
      if (*(int *)(local_50 + iVar1 * 4) == *(int *)param_1) {
        __android_log_print(5,"NetworkDetector","notifier(%p) has existed");
        if (iVar1 != local_4c) goto LAB_00017a5a;
        break;
      }
    }
    android::VectorImpl::add((VectorImpl *)&local_54);
    __android_log_print(4,"NetworkDetector","%s.%d, add notifier(%p)","addNotifier",0x149,
                        *(undefined4 *)param_1);
LAB_00017a5a:
    this_00 = (Vector<android::sp<service_utils::NetworkDetectorNotifier>> *)&local_54;
  }
  android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::~Vector(this_00);
  for (uVar2 = 0; uVar2 < *(uint *)(this + 0xc); uVar2 = uVar2 + 1) {
    iVar3 = *(int *)(*(int *)(this + 8) + uVar2 * 8 + 4);
    std::__cxx11::string::string((string *)&local_54,(string *)(iVar3 + 4));
    iVar1 = std::operator==((string *)&local_54,param_2);
    bVar4 = false;
    if (iVar1 != 0) {
      bVar4 = *(int *)(iVar3 + 100) == 2;
    }
    std::__cxx11::string::_M_dispose();
    if (bVar4) {
      (**(code **)(**(int **)param_1 + 8))(*(int **)param_1,param_2);
    }
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_84);
  FUN_00016754(auStack_6c);
  return;
}
