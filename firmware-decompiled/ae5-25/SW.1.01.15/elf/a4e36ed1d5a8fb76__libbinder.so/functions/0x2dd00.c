// 功能：实现 listServices：处理相关业务逻辑；调用 android::BpServiceManager::listServices、android::VectorImpl::VectorImpl、Parcel::Parcel、IServiceManager::getInterfaceDescriptor、Parcel::writeInterfaceToken，操作全局量 PTR__Vector_00044b98，根据条件分支处理，包含循环遍历。
// 名称：listServices
// 地址：0x2dd00
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpServiceManager::listServices() */

void android::BpServiceManager::listServices(void)

{
  VectorImpl *in_r0;
  String16 *pSVar1;
  int iVar2;
  int in_r1;
  String16 aSStack_84 [4];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::VectorImpl::VectorImpl(in_r0,4,0);
  *(undefined ***)in_r0 = &PTR__Vector_00044b98;
  while( true ) {
    Parcel::Parcel(aPStack_80);
    Parcel::Parcel(aPStack_50);
    pSVar1 = (String16 *)IServiceManager::getInterfaceDescriptor();
    Parcel::writeInterfaceToken(aPStack_80,pSVar1);
    Parcel::writeInt32((int)aPStack_80);
    iVar2 = (**(code **)(**(int **)(in_r1 + 8) + 0x14))
                      (*(int **)(in_r1 + 8),4,aPStack_80,aPStack_50,0);
    if (iVar2 != 0) break;
    Parcel::readString16();
    android::VectorImpl::add(in_r0);
    android::String16::~String16(aSStack_84);
    Parcel::~Parcel(aPStack_50);
    Parcel::~Parcel(aPStack_80);
  }
  Parcel::~Parcel(aPStack_50);
  Parcel::~Parcel(aPStack_80);
  return;
}
