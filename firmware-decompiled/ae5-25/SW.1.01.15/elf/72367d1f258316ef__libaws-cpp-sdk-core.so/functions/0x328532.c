// 功能：功能未能确认；可见对 Aws::Http::HttpClient::ContinueRequest、Aws::Http::HttpClient::IsRequestProcessingEnabled 的调用。
// 名称：FUN_00328532
// 地址：0x328532
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00328532(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  ostream *poVar5;
  uint uVar6;
  longlong lVar7;
  ostringstream aoStack_138 [200];
  undefined4 local_70;
  undefined4 local_6c;
  fpos afStack_68 [20];
  int local_54;
  int *local_50;
  undefined4 local_4c;
  int *local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 local_3c;
  int *local_38;
  HttpRequest *local_34;
  int *local_30;
  undefined4 local_2c;
  uint local_28;
  vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
  *local_24;
  uint local_20;
  int *local_1c;
  HttpClient *local_18;
  undefined4 *local_14;

  if (param_1 == 0) {
    local_20 = 0;
  }
  else {
    local_18 = (HttpClient *)*param_4;
    local_14 = param_4;
    cVar1 = Aws::Http::HttpClient::ContinueRequest(local_18,(HttpRequest *)param_4[1]);
    if ((cVar1 == '\x01') &&
       (cVar1 = Aws::Http::HttpClient::IsRequestProcessingEnabled(local_18), cVar1 == '\x01')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      local_20 = 0;
    }
    else {
      local_1c = (int *)local_14[2];
      local_20 = param_3 * param_2;
      if (local_14[3] != 0) {
        (**(code **)(*(int *)local_14[3] + 0xc))
                  (local_14[3],*(code **)(*(int *)local_14[3] + 0xc),local_20,0);
      }
      local_24 = (vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                  *)Aws::Http::HttpRequest::GetResponseValidationHashes_abi_cxx11_
                              ((HttpRequest *)local_14[1]);
      local_6c = std::
                 vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                 ::begin(local_24);
      local_70 = std::
                 vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                 ::end(local_24);
      while (bVar2 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_6c,(__normal_iterator *)&local_70),
            bVar2) {
        local_54 = __gnu_cxx::
                   __normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                   ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                                *)&local_6c);
        piVar3 = (int *)std::
                        __shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Utils::Crypto::Hash,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(local_54 + 0x18));
        (**(code **)(*piVar3 + 0x10))(piVar3,param_1,local_20);
        __gnu_cxx::
        __normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
        ::operator++((__normal_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>const*,std::vector<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>>
                      *)&local_6c);
      }
      (**(code **)(*local_1c + 0x28))(local_1c);
      iVar4 = std::ios::fail();
      if (iVar4 == 0) {
        (**(code **)(*local_1c + 0x28))(local_1c);
        std::ostream::tellp();
        lVar7 = std::fpos::operator_cast_to_long_long(afStack_68);
        local_28 = (uint)lVar7;
        (**(code **)(*local_1c + 0x28))(local_1c,(int)((ulonglong)lVar7 >> 0x20));
        iVar4 = std::ios::fail();
        if (iVar4 == 0) {
          iVar4 = (**(code **)(*local_1c + 0x28))(local_1c);
          std::ostream::write((char *)(iVar4 + 8),param_1);
          (**(code **)(*local_1c + 0x28))(local_1c);
          iVar4 = std::ios::fail();
          if (iVar4 == 0) {
            iVar4 = Aws::Http::HttpRequest::IsEventStreamRequest((HttpRequest *)local_14[1]);
            if ((iVar4 == 0) ||
               (cVar1 = (**(code **)(*local_1c + 0x14))(local_1c,"x-amzn-errortype"),
               cVar1 == '\x01')) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (bVar2) {
              (**(code **)(*local_1c + 0x28))(local_1c);
              std::ostream::flush();
              (**(code **)(*local_1c + 0x28))(local_1c);
              iVar4 = std::ios::fail();
              if (iVar4 != 0) {
                local_2c = (**(code **)(*local_1c + 0x28))(local_1c);
                local_30 = (int *)Aws::Utils::Logging::GetLogSystem();
                if ((local_30 == (int *)0x0) ||
                   (iVar4 = (**(code **)(*local_30 + 8))(local_30), iVar4 < 2)) {
                  bVar2 = false;
                }
                else {
                  bVar2 = true;
                }
                if (bVar2) {
                  std::__cxx11::ostringstream::ostringstream(aoStack_138);
                  poVar5 = std::operator<<((ostream *)aoStack_138,
                                           "Failed to flush event response (eof: ");
                  bVar2 = (bool)std::ios::eof();
                  poVar5 = (ostream *)std::ostream::operator<<(poVar5,bVar2);
                  poVar5 = std::operator<<(poVar5,", bad: ");
                  bVar2 = (bool)std::ios::bad();
                  poVar5 = (ostream *)std::ostream::operator<<(poVar5,bVar2);
                  std::operator<<(poVar5,")");
                  (**(code **)(*local_30 + 0x14))(local_30,2,DAT_0067158c,aoStack_138);
                  std::__cxx11::ostringstream::~ostringstream(aoStack_138);
                }
                return 0;
              }
            }
            local_34 = (HttpRequest *)
                       Aws::Http::HttpRequest::GetDataReceivedEventHandler
                                 ((HttpRequest *)local_14[1]);
            bVar2 = std::function::operator_cast_to_bool((function *)local_34);
            if (bVar2) {
              std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>
              ::operator()(local_34,(HttpResponse *)local_14[1],(ulonglong)(uint)local_14[2]);
            }
            local_38 = (int *)Aws::Utils::Logging::GetLogSystem();
            if ((local_38 == (int *)0x0) ||
               (iVar4 = (**(code **)(*local_38 + 8))(local_38), iVar4 < 6)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (bVar2) {
              std::__cxx11::ostringstream::ostringstream(aoStack_138);
              poVar5 = (ostream *)std::ostream::operator<<((ostream *)aoStack_138,local_20);
              std::operator<<(poVar5," bytes written to response.");
              (**(code **)(*local_38 + 0x14))(local_38,6,DAT_0067158c,aoStack_138);
              std::__cxx11::ostringstream::~ostringstream(aoStack_138);
            }
            uVar6 = local_14[4];
            local_14[4] = local_20 + uVar6;
            local_14[5] = local_14[5] + (uint)CARRY4(local_20,uVar6);
          }
          else {
            local_3c = (**(code **)(*local_1c + 0x28))(local_1c);
            local_40 = (int *)Aws::Utils::Logging::GetLogSystem();
            if ((local_40 == (int *)0x0) ||
               (iVar4 = (**(code **)(*local_40 + 8))(local_40), iVar4 < 2)) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            if (bVar2) {
              std::__cxx11::ostringstream::ostringstream(aoStack_138);
              poVar5 = std::operator<<((ostream *)aoStack_138,"Failed to write ");
              poVar5 = (ostream *)std::ostream::operator<<(poVar5,param_2);
              poVar5 = std::operator<<(poVar5," / ");
              poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_20);
              poVar5 = std::operator<<(poVar5," B response");
              poVar5 = std::operator<<(poVar5," at ");
              poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_28);
              poVar5 = std::operator<<(poVar5," (eof: ");
              bVar2 = (bool)std::ios::eof();
              poVar5 = (ostream *)std::ostream::operator<<(poVar5,bVar2);
              poVar5 = std::operator<<(poVar5,", bad: ");
              bVar2 = (bool)std::ios::bad();
              poVar5 = (ostream *)std::ostream::operator<<(poVar5,bVar2);
              std::operator<<(poVar5,")");
              (**(code **)(*local_40 + 0x14))(local_40,2,DAT_0067158c,aoStack_138);
              std::__cxx11::ostringstream::~ostringstream(aoStack_138);
            }
            local_20 = 0;
          }
        }
        else {
          local_44 = (**(code **)(*local_1c + 0x28))(local_1c);
          local_48 = (int *)Aws::Utils::Logging::GetLogSystem();
          if ((local_48 == (int *)0x0) ||
             (iVar4 = (**(code **)(*local_48 + 8))(local_48), iVar4 < 2)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            std::__cxx11::ostringstream::ostringstream(aoStack_138);
            poVar5 = std::operator<<((ostream *)aoStack_138,
                                     "Unable to query response output position (eof: ");
            bVar2 = (bool)std::ios::eof();
            poVar5 = (ostream *)std::ostream::operator<<(poVar5,bVar2);
            poVar5 = std::operator<<(poVar5,", bad: ");
            bVar2 = (bool)std::ios::bad();
            poVar5 = (ostream *)std::ostream::operator<<(poVar5,bVar2);
            std::operator<<(poVar5,")");
            (**(code **)(*local_48 + 0x14))(local_48,2,DAT_0067158c,aoStack_138);
            std::__cxx11::ostringstream::~ostringstream(aoStack_138);
          }
          local_20 = 0;
        }
      }
      else {
        local_4c = (**(code **)(*local_1c + 0x28))(local_1c);
        local_50 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_50 == (int *)0x0) || (iVar4 = (**(code **)(*local_50 + 8))(local_50), iVar4 < 2))
        {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          std::__cxx11::ostringstream::ostringstream(aoStack_138);
          poVar5 = std::operator<<((ostream *)aoStack_138,
                                   "Response output stream in bad state (eof: ");
          bVar2 = (bool)std::ios::eof();
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,bVar2);
          poVar5 = std::operator<<(poVar5,", bad: ");
          bVar2 = (bool)std::ios::bad();
          poVar5 = (ostream *)std::ostream::operator<<(poVar5,bVar2);
          std::operator<<(poVar5,")");
          (**(code **)(*local_50 + 0x14))(local_50,2,DAT_0067158c,aoStack_138);
          std::__cxx11::ostringstream::~ostringstream(aoStack_138);
        }
        local_20 = 0;
      }
    }
  }
  return local_20;
}
