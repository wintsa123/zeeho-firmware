// 功能：CResourceManager：读取 ArbitrationRight。
// 名称：getArbitrationRight
// 地址：0x2288c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::getArbitrationRight(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&,
   std::shared_ptr<resourcemanager::ResourceArbitrationProgram>&) */

vector * resourcemanager::CResourceManager::getArbitrationRight(vector *param_1,shared_ptr *param_2)

{
  CResourceArbiter *this;
  int *in_r2;
  int iVar1;
  shared_ptr *in_r3;
  int iVar2;
  __shared_count<(__gnu_cxx::_Lock_policy)2> *this_00;
  Mutex *local_b8;
  CResourceManager local_b4 [8];
  AutoTrace aAStack_ac [12];
  CResourceArbiter *local_a0;
  undefined4 *local_9c [5];
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  AutoTrace::AutoTrace(aAStack_ac,"CResourceManager","getArbitrationRight",true);
  local_b8 = (Mutex *)(param_2 + 0x10);
  android::Mutex::lock(local_b8);
  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::writeInt32((int)aPStack_88);
  generateArbiterMetaData(local_b4);
  android::Parcel::writeInt32((int)aPStack_88);
  android::Parcel::writeInt32((int)aPStack_88);
  iVar1 = *in_r2;
  iVar2 = in_r2[1];
  android::Parcel::writeInt32((int)aPStack_88);
  this_00 = (__shared_count<(__gnu_cxx::_Lock_policy)2> *)0x0;
  do {
    if (this_00 ==
        (__shared_count<(__gnu_cxx::_Lock_policy)2> *)((iVar2 - iVar1 >> 3) * -0x55555555)) {
      this = operator_new(0x54);
      CResourceArbiter::CResourceArbiter(this,(MetaData *)local_b4,in_r3,(sp *)(param_2 + 0xc));
      local_a0 = this + 0x10;
      local_9c[0] = (undefined4 *)0x0;
      local_9c[0] = operator_new(0x10);
      local_9c[0][1] = 1;
      local_9c[0][2] = 1;
      local_9c[0][3] = this;
      this_00 = (__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_9c;
      *local_9c[0] = &PTR___Sp_counted_ptr_00038668;
      addResourceArbiter((CResourceManager *)param_2,(MetaData *)local_b4,(shared_ptr *)&local_a0);
LAB_000229d0:
      (**(code **)(**(int **)(param_2 + 0xc) + 8))(*(int **)(param_2 + 0xc),aPStack_88,aPStack_58);
      iVar1 = android::Parcel::readInt32();
      if (iVar1 == 0) {
        RMTLogInfo("CResourceManager","get arbitration right success");
        *(CResourceArbiter **)param_1 = local_a0;
        *(undefined4 **)(param_1 + 4) = local_9c[0];
        local_9c[0] = (undefined4 *)0x0;
        local_a0 = (CResourceArbiter *)0x0;
      }
      else {
        removeResourceArbiter((CResourceManager *)param_2,(MetaData *)local_b4);
        RMTLogInfo("CResourceManager","get arbitration right fail");
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)(param_1 + 4) = 0;
      }
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(this_00);
      android::Parcel::~Parcel(aPStack_58);
      android::Parcel::~Parcel(aPStack_88);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_b8);
      AutoTrace::~AutoTrace(aAStack_ac);
      return param_1;
    }
    if ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)((in_r2[1] - *in_r2 >> 3) * -0x55555555) <=
        this_00) {
      std::__throw_out_of_range_fmt
                ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)",this_00
                );
      android::Parcel::~Parcel(aPStack_58);
      android::Parcel::~Parcel(aPStack_88);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_b8);
      AutoTrace::~AutoTrace(aAStack_ac);
      __cxa_end_cleanup();
      goto LAB_000229d0;
    }
    std::__cxx11::string::string((string *)&local_a0,(string *)((int)this_00 * 0x18 + *in_r2));
    android::Parcel::writeCString((char *)aPStack_88);
    this_00 = this_00 + 1;
    std::__cxx11::string::_M_dispose();
  } while( true );
}
