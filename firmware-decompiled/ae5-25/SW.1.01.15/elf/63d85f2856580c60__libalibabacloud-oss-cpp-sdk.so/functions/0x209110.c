// 功能：内部函数：作为内部辅助例程执行数据处理；调用 function<std::shared_ptr<std::iostream>、shared_ptr、std::function<std::shared_ptr<std::iostream>、operator、AlibabaCloud::OSS::OutputFormat::OutputRawData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00209110
// 地址：0x209110
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

function<std::shared_ptr<std::iostream>()> *
FUN_00209110(function<std::shared_ptr<std::iostream>()> *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_24;
  shared_ptr asStack_20 [8];
  shared_ptr asStack_18 [12];

  iVar3 = *param_2;
  std::shared_ptr<std::streambuf>::shared_ptr((_func_decltype_nullptr *)asStack_20);
  std::shared_ptr<std::streambuf>::operator=
            ((shared_ptr<std::streambuf> *)(iVar3 + 0x178),asStack_20);
  std::shared_ptr<std::streambuf>::~shared_ptr((shared_ptr<std::streambuf> *)asStack_20);
  std::function<std::shared_ptr<std::iostream>()>::operator()(param_1);
  cVar1 = AlibabaCloud::OSS::OutputFormat::OutputRawData(*(OutputFormat **)(*param_2 + 0x174));
  if (cVar1 != '\x01') {
    local_24 = 0;
    iVar3 = *param_2;
    uVar2 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                      param_1);
    FUN_00209f02(asStack_18,uVar2,&local_24);
    std::shared_ptr<std::streambuf>::operator=
              ((shared_ptr<std::streambuf> *)(iVar3 + 0x178),asStack_18);
    FUN_00209e74(asStack_18);
  }
  std::shared_ptr<std::iostream>::operator=
            ((shared_ptr<std::iostream> *)(*param_2 + 0x180),(shared_ptr *)param_1);
  return param_1;
}
