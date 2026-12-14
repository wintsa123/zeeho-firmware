// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00222b7a、FUN_00222c24，返回处理结果。
// 名称：FUN_00222908
// 地址：0x222908
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00222908(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  undefined4 local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_20,(__normal_iterator *)local_1c);
  local_14 = __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
             ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                          *)local_1c,iVar1 / 2);
  uVar2 = __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
          ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                       *)local_1c,1);
  uVar3 = __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
          ::operator-((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                       *)&local_20,1);
  FUN_00222b7a(local_1c[0],uVar2,local_14,uVar3,param_3);
  uVar2 = __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
          ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                       *)local_1c,1);
  uVar2 = FUN_00222c24(uVar2,local_20,local_1c[0],param_3);
  return uVar2;
}
