// 功能：内部函数：作为内部辅助例程执行数据处理；调用 function<std::shared_ptr<std::iostream>、curl_easy_getinfo、AlibabaCloud::OSS::HttpRequest::ResponseStreamFactory、std::function<std::shared_ptr<std::iostream>、operator，使用字符串 "request(%p) setResponseBody, recvBodyPos:%lld"，并访问全局量 DAT_002…
// 名称：FUN_001d4bb0
// 地址：0x1d4bb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_001d4bb0(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  shared_ptr *psVar2;
  __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *this;
  int iVar3;
  uint uVar4;
  HttpMessage *pHVar5;
  undefined8 uVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int local_40;
  function<std::shared_ptr<std::iostream>()> afStack_3c [8];
  shared_ptr<std::iostream> asStack_34 [8];
  shared_ptr asStack_2c [8];
  __shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *local_24;
  uint local_20;
  int local_1c;

  local_20 = param_3 * param_2;
  if (((param_4 == 0) || (*(int *)(param_4 + 0xc) == 0)) || (local_20 == 0)) {
    return 0xffffffff;
  }
  local_1c = param_4;
  if (*(char *)(param_4 + 0x20) != '\0') {
    local_40 = 0;
    curl_easy_getinfo(*(undefined4 *)(param_4 + 4),0x200002,&local_40);
    if (local_40 - 200U < 100) {
      pHVar5 = *(HttpMessage **)(local_1c + 0xc);
      AlibabaCloud::OSS::HttpRequest::ResponseStreamFactory(*(HttpRequest **)(local_1c + 8));
      std::function<std::shared_ptr<std::iostream>()>::operator()(afStack_3c);
      AlibabaCloud::OSS::HttpMessage::addBody(pHVar5,(shared_ptr *)afStack_3c);
      std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)afStack_3c);
      psVar2 = (shared_ptr *)AlibabaCloud::OSS::HttpMessage::Body(*(HttpMessage **)(local_1c + 0xc))
      ;
      bVar1 = std::operator!=(psVar2,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        this = (__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
               AlibabaCloud::OSS::HttpMessage::Body(*(HttpMessage **)(local_1c + 0xc));
        std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                  (this);
        iVar3 = local_1c;
        std::ostream::tellp();
        *(undefined4 *)(iVar3 + 0x28) = local_60;
        *(undefined4 *)(iVar3 + 0x2c) = uStack_5c;
        *(undefined4 *)(iVar3 + 0x30) = uStack_58;
        *(undefined4 *)(iVar3 + 0x34) = uStack_54;
      }
      iVar3 = FUN_00225d3c();
      if ((iVar3 == 0) || (iVar3 = FUN_00225d24(), iVar3 < 5)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_00225bd0(5,DAT_0027c130,"request(%p) setResponseBody, recvBodyPos:%lld",
                     *(undefined4 *)(local_1c + 8),*(undefined4 *)(local_1c + 0x28),
                     *(undefined4 *)(local_1c + 0x2c),*(undefined4 *)(local_1c + 0x30),
                     *(undefined4 *)(local_1c + 0x34));
      }
    }
    else {
      pHVar5 = *(HttpMessage **)(local_1c + 0xc);
      std::make_shared<std::__cxx11::stringstream>();
      std::shared_ptr<std::iostream>::shared_ptr<std::__cxx11::stringstream,void>
                (asStack_34,asStack_2c);
      AlibabaCloud::OSS::HttpMessage::addBody(pHVar5,(shared_ptr *)asStack_34);
      std::shared_ptr<std::iostream>::~shared_ptr(asStack_34);
      std::shared_ptr<std::__cxx11::stringstream>::~shared_ptr
                ((shared_ptr<std::__cxx11::stringstream> *)asStack_2c);
    }
    *(undefined1 *)(local_1c + 0x20) = 0;
  }
  local_24 = (__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
             AlibabaCloud::OSS::HttpMessage::Body(*(HttpMessage **)(local_1c + 0xc));
  bVar1 = std::operator==((shared_ptr *)local_24,(_func_decltype_nullptr *)0x0);
  if (!bVar1) {
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (local_24);
    iVar3 = std::ios::fail();
    if (iVar3 == 0) {
      bVar1 = false;
      goto LAB_001d4d56;
    }
  }
  bVar1 = true;
LAB_001d4d56:
  if (bVar1) {
    local_20 = 0xfffffffe;
  }
  else {
    iVar3 = std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(local_24);
    std::ostream::write((char *)(iVar3 + 8),param_1);
    std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (local_24);
    iVar3 = std::ios::bad();
    if (iVar3 == 0) {
      uVar4 = *(uint *)(local_1c + 0x10);
      *(uint *)(local_1c + 0x10) = local_20 + uVar4;
      *(uint *)(local_1c + 0x14) = *(int *)(local_1c + 0x14) + (uint)CARRY4(local_20,uVar4);
      bVar1 = std::function::operator_cast_to_bool((function *)(local_1c + 0x38));
      if (bVar1) {
        std::function<void(unsigned_int,long_long,long_long,void*)>::operator()
                  (local_1c + 0x38,*(longlong *)(local_1c + 0x10),*(longlong *)(local_1c + 0x18),
                   *(void **)(local_1c + 0x48));
      }
      if (*(char *)(local_1c + 0x4c) != '\0') {
        uVar6 = FUN_00225248(*(undefined4 *)(local_1c + 0x58),*(undefined4 *)(local_1c + 0x5c),
                             param_1,local_20);
        *(undefined8 *)(local_1c + 0x58) = uVar6;
      }
    }
    else {
      local_20 = 0xfffffffd;
    }
  }
  return local_20;
}
