// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022298c、FUN_00222a6c，根据条件分支处理。
// 名称：FUN_00222850
// 地址：0x222850
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00222850(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
  if (iVar1 < 0x11) {
    FUN_0022298c(local_c,local_10,param_3);
  }
  else {
    uVar2 = __gnu_cxx::
            __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
            ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                         *)&local_c,0x10);
    FUN_0022298c(local_c,uVar2,param_3);
    uVar2 = __gnu_cxx::
            __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
            ::operator+((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                         *)&local_c,0x10);
    FUN_00222a6c(uVar2,local_10,param_3);
  }
  return;
}
