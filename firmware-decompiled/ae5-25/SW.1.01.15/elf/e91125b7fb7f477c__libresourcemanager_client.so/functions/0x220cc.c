// 功能：实现 associate：处理相关业务逻辑；调用 resourcemanager::CResourceManager::associate、AutoTrace::AutoTrace、android::Mutex::lock、android::Parcel::Parcel、android::Parcel::writeInt32，使用字符串 "CResourceManager"，并访问全局量 PTR___Sp_counted_ptr_0003864c，根据条件分支处理。
// 名称：associate
// 地址：0x220cc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::associate(std::__cxx11::string&,
   std::shared_ptr<resourcemanager::ResourceTransferProgram>&) */

string * resourcemanager::CResourceManager::associate(string *param_1,shared_ptr *param_2)

{
  int iVar1;
  CResourceHolder *this;
  undefined4 *in_r2;
  shared_ptr *in_r3;
  Mutex *local_a8;
  CResourceManager local_a4 [8];
  CResourceHolder *local_9c;
  undefined4 *local_98;
  AutoTrace aAStack_94 [12];
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  AutoTrace::AutoTrace(aAStack_94,"CResourceManager","associate",true);
  local_a8 = (Mutex *)(param_2 + 0x10);
  android::Mutex::lock(local_a8);
  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::writeInt32((int)aPStack_88);
  generateHolderMetaData(local_a4);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::writeCString((char *)aPStack_88);
  (**(code **)(**(int **)(param_2 + 0xc) + 8))(*(int **)(param_2 + 0xc),aPStack_88,aPStack_58);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 0) {
    RMTLogInfo("CResourceManager","associate success,resource name:%s",*in_r2);
    this = operator_new(0x54);
    CResourceHolder::CResourceHolder(this,(MetaData *)local_a4,in_r3,(sp *)(param_2 + 0xc));
    local_9c = this + 0x10;
    local_98 = (undefined4 *)0x0;
    local_98 = operator_new(0x10);
    local_98[1] = 1;
    local_98[2] = 1;
    local_98[3] = this;
    *local_98 = &PTR___Sp_counted_ptr_0003864c;
    addResourceHolder((CResourceManager *)param_2,(MetaData *)local_a4,(shared_ptr *)&local_9c);
    *(CResourceHolder **)param_1 = local_9c;
    *(undefined4 **)(param_1 + 4) = local_98;
    local_98 = (undefined4 *)0x0;
    local_9c = (CResourceHolder *)0x0;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_98);
  }
  else {
    RMTLogInfo("CResourceManager","associate fail,resource name:%s",*in_r2);
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_a8);
  AutoTrace::~AutoTrace(aAStack_94);
  return param_1;
}
