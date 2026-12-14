// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::HttpClient::isEnable、curl_easy_setopt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d50b8
// 地址：0x1d50b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d50b8(int *param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  HttpClient *this;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar5 = 0;
  }
  else {
    this = (HttpClient *)*param_1;
    cVar1 = AlibabaCloud::OSS::HttpClient::isEnable(this);
    if (cVar1 == '\x01') {
      bVar2 = std::operator!=((shared_ptr *)(this + 0x108),(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        piVar3 = (int *)std::
                        __shared_ptr_access<AlibabaCloud::OSS::RateLimiter,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<AlibabaCloud::OSS::RateLimiter,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0x108));
        uVar4 = (**(code **)(*piVar3 + 0xc))(piVar3);
        if (uVar4 != param_1[0x18]) {
          param_1[0x18] = uVar4;
          curl_easy_setopt(param_1[1],0x75c1,uVar4 << 10,((int)uVar4 >> 0x1f) << 10 | uVar4 >> 0x16)
          ;
        }
      }
      bVar2 = std::operator!=((shared_ptr *)(this + 0x110),(_func_decltype_nullptr *)0x0);
      if (bVar2) {
        piVar3 = (int *)std::
                        __shared_ptr_access<AlibabaCloud::OSS::RateLimiter,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<AlibabaCloud::OSS::RateLimiter,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(this + 0x110));
        uVar4 = (**(code **)(*piVar3 + 0xc))(piVar3);
        if (uVar4 != param_1[0x19]) {
          param_1[0x19] = uVar4;
          curl_easy_setopt(param_1[1],0x75c2,uVar4 << 10,((int)uVar4 >> 0x1f) << 10 | uVar4 >> 0x16)
          ;
        }
      }
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  return uVar5;
}
