// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 strlen、std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy_chars、std::__throw_logic_error、resourcemanager::AutoTrace::AutoTrace，使用字符串 "basic_string::_M_construct null not valid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000218f4
// 地址：0x218f4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

uint * FUN_000218f4(uint *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  char *pcVar4;
  Mutex *pMStack_a8;
  AutoTrace aAStack_a4 [12];
  Parcel aPStack_98 [48];
  Parcel aPStack_68 [52];
  uint *puStack_34;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 != (char *)0x0) {
    local_14 = (char *)strlen(param_2);
    pcVar4 = param_2 + (int)local_14;
    if ((char *)0xf < local_14) {
      uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
      param_1[2] = (uint)local_14;
      *param_1 = uVar1;
    }
    std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar4);
    param_1[1] = (uint)local_14;
    local_14[*param_1] = '\0';
    return param_1;
  }
  iVar2 = std::__throw_logic_error("basic_string::_M_construct null not valid");
  puStack_34 = param_1;
  resourcemanager::AutoTrace::AutoTrace(aAStack_a4,"CResourceManager","setConfig",true);
  pMStack_a8 = (Mutex *)(iVar2 + 0x10);
  android::Mutex::lock(pMStack_a8);
  android::Parcel::Parcel(aPStack_98);
  android::Parcel::Parcel(aPStack_68);
  android::Parcel::writeInt32((int)aPStack_98);
  android::Parcel::writeInt32((int)aPStack_98);
  android::Parcel::writeCString((char *)aPStack_98);
  (**(code **)(**(int **)(iVar2 + 0xc) + 8))(*(int **)(iVar2 + 0xc),aPStack_98,aPStack_68);
  iVar2 = android::Parcel::readInt32();
  if (iVar2 == 0) {
    resourcemanager::RMTLogInfo("CResourceManager","set config success");
  }
  else {
    resourcemanager::RMTLogWarning("CResourceManager","set config fail");
  }
  android::Parcel::~Parcel(aPStack_68);
  android::Parcel::~Parcel(aPStack_98);
  android::Mutex::Autolock::~Autolock((Autolock *)&pMStack_a8);
  puVar3 = (uint *)resourcemanager::AutoTrace::~AutoTrace(aAStack_a4);
  return puVar3;
}
