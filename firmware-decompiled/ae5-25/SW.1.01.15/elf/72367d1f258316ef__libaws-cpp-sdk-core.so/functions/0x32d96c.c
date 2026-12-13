// 功能：功能未能确认；可见对 Aws::Http::HttpResponse::HasClientError、Aws::Utils::Logging::GetLogSystem 的调用。
// 名称：FUN_0032d96c
// 地址：0x32d96c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

AWSError<Aws::Client::CoreErrors> *
FUN_0032d96c(AWSError<Aws::Client::CoreErrors> *param_1,int *param_2)

{
  bool bVar1;
  HttpResponse *this;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ostream *this_00;
  code *pcVar5;
  longlong lVar6;
  ostringstream aoStack_f8 [200];
  fpos afStack_30 [20];
  int *local_1c;
  int *local_18;
  int local_14;

  this = (HttpResponse *)
         std::__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)param_2[1]);
  iVar2 = Aws::Http::HttpResponse::HasClientError(this);
  if (iVar2 == 0) {
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_2[1]);
    iVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    if (iVar2 == -1) goto LAB_0032d9ac;
    bVar1 = false;
  }
  else {
LAB_0032d9ac:
    bVar1 = true;
  }
  if (bVar1) {
    local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f8);
      std::operator<<((ostream *)aoStack_f8,"Http request to retrieve credentials failed");
      pcVar5 = *(code **)(*local_1c + 0x14);
      uVar4 = std::__cxx11::string::c_str();
      (*pcVar5)(local_1c,2,uVar4,aoStack_f8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f8);
    }
    Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError(param_1,99,1);
    return param_1;
  }
  bVar1 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)(*param_2 + 0x44));
  if (bVar1) {
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_2[1]);
    (**(code **)(*piVar3 + 0x28))(piVar3);
    std::ostream::tellp();
    lVar6 = std::fpos::operator_cast_to_long_long(afStack_30);
    if ((int)(uint)((int)lVar6 == 0) <= (int)((ulonglong)lVar6 >> 0x20)) {
      bVar1 = true;
      goto LAB_0032da90;
    }
  }
  bVar1 = false;
LAB_0032da90:
  if (bVar1) {
    piVar3 = (int *)std::
                    unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                    ::operator->((unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
                                  *)(*param_2 + 0x44));
    pcVar5 = *(code **)(*piVar3 + 8);
    uVar4 = std::__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)param_2[1]);
    (*pcVar5)(param_1,piVar3,uVar4);
  }
  else {
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpResponse,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_2[1]);
    local_14 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    local_18 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_18 == (int *)0x0) || (iVar2 = (**(code **)(*local_18 + 8))(local_18), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_f8);
      this_00 = std::operator<<((ostream *)aoStack_f8,
                                "Http request to retrieve credentials failed with error code ");
      std::ostream::operator<<(this_00,local_14);
      pcVar5 = *(code **)(*local_18 + 0x14);
      uVar4 = std::__cxx11::string::c_str();
      (*pcVar5)(local_18,2,uVar4,aoStack_f8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_f8);
    }
    Aws::Client::CoreErrorsMapper::GetErrorForHttpResponseCode((CoreErrorsMapper *)param_1,local_14)
    ;
  }
  return param_1;
}
