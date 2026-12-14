// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::DownloadObjectRequest::TempFilePath_abi_cxx11_、AlibabaCloud::OSS::DownloadObjectRequest::TempFilePathW_abi_cxx11_、FUN_002256da、std::ostream::seekp，读写参数对象字段。
// 名称：FUN_0021a30c
// 地址：0x21a30c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false> *
FUN_0021a30c(__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false> *param_1,
            int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;

  uVar1 = AlibabaCloud::OSS::DownloadObjectRequest::TempFilePath_abi_cxx11_
                    ((DownloadObjectRequest *)(*param_2 + 0x68));
  uVar2 = AlibabaCloud::OSS::DownloadObjectRequest::TempFilePathW_abi_cxx11_
                    ((DownloadObjectRequest *)(*param_2 + 0x68));
  uVar3 = std::operator|(8,0x10);
  uVar3 = std::operator|(uVar3,4);
  FUN_002256da(param_1,uVar1,uVar2,uVar3);
  iVar4 = std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    (param_1);
  iVar5 = param_2[2];
  iVar6 = param_2[3];
  std::__shared_ptr_access<std::fstream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->(param_1)
  ;
  std::ostream::seekp(iVar4 + 8,extraout_r1,iVar5,iVar6,0);
  return param_1;
}
