// 功能：仅当请求存在且不含 X-Amzn-Trace-Id 头、同时 AWS_LAMBDA_FUNCTION_NAME 与 _X_AMZN_TRACE_ID 非空时，把跟踪 ID 复制并追加为 X-Amzn-Trace-Id。
// 名称：AppendRecursionDetectionHeader
// 地址：0x39b396
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0039b4d0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Client::AWSClient::AppendRecursionDetectionHeader(std::shared_ptr<Aws::Http::HttpRequest>)
    */

void Aws::Client::AWSClient::AppendRecursionDetectionHeader(__shared_ptr *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  byte *pbVar4;
  ostream *poVar5;
  undefined4 uVar6;
  undefined4 local_130;
  undefined4 local_12c;
  ostringstream aoStack_128 [200];
  Environment aEStack_60 [24];
  Environment aEStack_48 [24];
  string asStack_30 [27];
  byte local_15;
  Environment *local_14;

  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_1);
  if (bVar1) {
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_1);
    iVar3 = (**(code **)(*piVar2 + 0x24))(piVar2,"X-Amzn-Trace-Id");
    if (iVar3 == 0) {
      bVar1 = false;
      goto LAB_0039b3de;
    }
  }
  bVar1 = true;
LAB_0039b3de:
  if (!bVar1) {
    Environment::GetEnv_abi_cxx11_(aEStack_48,"AWS_LAMBDA_FUNCTION_NAME");
    iVar3 = std::__cxx11::string::empty();
    if (iVar3 == 0) {
      Environment::GetEnv_abi_cxx11_(aEStack_60,"_X_AMZN_TRACE_ID");
      iVar3 = std::__cxx11::string::empty();
      if (iVar3 == 0) {
        std::__cxx11::ostringstream::ostringstream(aoStack_128);
        local_14 = aEStack_60;
        local_12c = std::__cxx11::string::begin();
        local_130 = std::__cxx11::string::end();
        while (bVar1 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_12c,(__normal_iterator *)&local_130),
              bVar1) {
          pbVar4 = (byte *)__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*
                                     ((__normal_iterator<char*,std::__cxx11::string> *)&local_12c);
          local_15 = *pbVar4;
          if ((local_15 < 0x20) || (0x7e < local_15)) {
            poVar5 = std::operator<<((ostream *)aoStack_128,'%');
            std::ostream::operator<<(poVar5,std::hex);
            uVar6 = std::setfill<char>('0');
            std::operator<<(uVar6,uVar6);
            uVar6 = std::setw(2);
            poVar5 = std::operator<<(uVar6,uVar6);
            poVar5 = (ostream *)std::ostream::operator<<(poVar5,std::uppercase);
            poVar5 = (ostream *)std::ostream::operator<<(poVar5,(uint)local_15);
            std::ostream::operator<<(poVar5,std::dec);
            uVar6 = std::setfill<char>(' ');
            std::operator<<(uVar6,uVar6);
            uVar6 = std::setw(0);
            poVar5 = std::operator<<(uVar6,uVar6);
            std::ostream::operator<<(poVar5,std::nouppercase);
          }
          else {
            std::operator<<((ostream *)aoStack_128,local_15);
          }
          __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator++
                    ((__normal_iterator<char*,std::__cxx11::string> *)&local_12c);
        }
        std::__cxx11::ostringstream::str();
        std::__cxx11::string::operator=((string *)aEStack_60,asStack_30);
        std::__cxx11::string::~string(asStack_30);
        piVar2 = (int *)std::
                        __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)param_1);
        (**(code **)(*piVar2 + 0x10))(piVar2,"X-Amzn-Trace-Id",aEStack_60);
        std::__cxx11::ostringstream::~ostringstream(aoStack_128);
      }
      std::__cxx11::string::~string((string *)aEStack_60);
    }
    std::__cxx11::string::~string((string *)aEStack_48);
  }
  return;
}
