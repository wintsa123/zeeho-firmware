// 功能：功能未能确认；可见对 Aws::Transfer::TransferHandle::ShouldContinue、std::__cxx11::stringstream::stringstream 的调用。
// 名称：FUN_00039c08
// 地址：0x39c08
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

int FUN_00039c08(undefined4 *param_1,string *param_2)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  int iVar4;
  string *psVar5;
  char local_20c [4];
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  string asStack_1f0 [24];
  string asStack_1d8 [24];
  ostringstream aoStack_1c0 [200];
  stringstream asStack_f8 [8];
  ostream aoStack_f0 [204];

  if (((TransferHandle *)param_1[0x14] == (TransferHandle *)0x0) ||
     (iVar1 = Aws::Transfer::TransferHandle::ShouldContinue((TransferHandle *)param_1[0x14]),
     iVar1 == 0)) {
    return 0;
  }
  if (*(int *)(param_2 + 4) == 0) {
    return iVar1;
  }
  if (*(int *)(param_2 + 0x30) != 1) {
    return iVar1;
  }
  std::__cxx11::stringstream::stringstream(asStack_f8);
  std::__cxx11::string::string(asStack_1f0,param_2 + 0x18);
  local_20c[0] = '/';
  local_20c[1] = '\0';
  Aws::Utils::StringUtils::Replace(asStack_1f0,local_20c,"/");
  poVar2 = std::operator<<(aoStack_f0,(string *)(param_1 + 8));
  poVar2 = std::operator<<(poVar2,"/");
  std::operator<<(poVar2,asStack_1f0);
  std::__cxx11::stringbuf::str();
  piVar3 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 8))(), 4 < iVar4)) {
    std::__cxx11::ostringstream::ostringstream(aoStack_1c0);
    poVar2 = std::operator<<((ostream *)aoStack_1c0,"Uploading file: ");
    poVar2 = std::operator<<(poVar2,param_2);
    poVar2 = std::operator<<(poVar2," as part of directory upload to S3 Bucket: [");
    poVar2 = std::operator<<(poVar2,(string *)(param_1 + 2));
    poVar2 = std::operator<<(poVar2,"] and Key: [");
    poVar2 = std::operator<<(poVar2,asStack_1d8);
    std::operator<<(poVar2,"].");
    (**(code **)(*piVar3 + 0x14))(piVar3,5,"TransferManager",aoStack_1c0);
    std::__cxx11::ostringstream::~ostringstream(aoStack_1c0);
  }
  psVar5 = (string *)*param_1;
  FUN_00034290(aoStack_1c0,"binary/octet-stream");
  local_208 = 0;
  uStack_204 = 0;
  Aws::Transfer::TransferManager::UploadFile
            ((TransferManager *)&local_200,psVar5,param_2,(string *)(param_1 + 2),asStack_1d8,
             (map *)aoStack_1c0,(shared_ptr *)(param_1 + 0xe));
  local_1f8 = local_200;
  local_1f4 = local_1fc;
  local_1fc = 0;
  local_200 = 0;
  std::
  function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
  ::operator()((function<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
                *)(psVar5 + 0xe98),(TransferManager *)psVar5,(shared_ptr *)&local_1f8);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_1f4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_1fc);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_204);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  return iVar1;
}
