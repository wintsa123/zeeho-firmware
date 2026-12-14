// 功能：使用阿里云 OSS SDK 将 /media/flash/userdata/log_service.tar 上传到桶 "yf2bota"、对象键 param_1（杭州端点、硬编码凭证），注册进度回调并按 PutObject Outcome 成功/失败上报 0x66/0x65。
// 名称：aliyunUpload
// 地址：0x331fc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::aliyunUpload(char const*) */

void __thiscall logctrl::aliyunUpload(logctrl *this,char *param_1)

{
  undefined4 *puVar1;
  QDebug *pQVar2;
  fstream *local_2e8;
  undefined4 *local_2e4;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8 [2];
  code *local_2d0;
  code *local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c0;
  undefined4 local_2bc;
  char *local_2b8;
  char *local_2b4;
  char *local_2b0;
  undefined4 local_2a8;
  char *local_2a4 [6];
  char *local_28c;
  char *local_274;
  PutObjectRequest aPStack_1e0 [200];
  ClientConfiguration aCStack_118 [128];
  undefined1 local_98;

  AlibabaCloud::OSS::InitializeSdk();
  AlibabaCloud::OSS::ClientConfiguration::ClientConfiguration(aCStack_118);
  local_98 = 0;
  local_2c0 = 0;
  puVar1 = operator_new(0x128);
  puVar1[1] = 1;
  puVar1[2] = 1;
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0005b8a0;
  std::fstream::fstream((fstream *)(puVar1 + 3),"/media/flash/userdata/log_service.tar",0xc);
  local_2bc = 0;
  local_2c0 = 0;
  local_2e8 = (fstream *)(puVar1 + 3);
  local_2e4 = puVar1;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_2bc);
  FUN_000314d8((string *)&local_2c0,"yf2bota");
  FUN_000314d8((string *)&local_2a8,param_1);
  AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest
            (aPStack_1e0,(string *)&local_2c0,(string *)&local_2a8,(shared_ptr *)&local_2e8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  local_2e0 = 0;
  puVar1 = operator_new(0x18);
  puVar1[1] = 1;
  puVar1[2] = 1;
  *puVar1 = &PTR___Sp_counted_ptr_inplace_0005b8bc;
  FUN_000314d8((string *)&local_2a8,"https://oss-cn-hangzhou.aliyuncs.com");
  FUN_000314d8((string *)&local_2c0,"LTAI5t6CehEaidPwDrmjNeXw");
  FUN_000314d8((string *)local_2d8,"Go9WAaWoEBIgXkXeK2MTdYCdkus5E2");
  AlibabaCloud::OSS::OssClient::OssClient
            ((OssClient *)(puVar1 + 3),(string *)&local_2a8,(string *)&local_2c0,(string *)local_2d8
             ,aCStack_118);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  local_2e0 = 0;
  uStack_2dc = 0;
  local_2a8 = (OssClient *)client;
  local_2a4[0] = client._4_4_;
  client._0_4_ = (OssClient *)(puVar1 + 3);
  client._4_4_ = (char *)puVar1;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_2a4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_2dc);
  local_2c8 = 0;
  local_2d8[0] = 0x33519;
  local_2cc = std::
              _Function_handler<void(unsigned_int,long_long,long_long,void*),void(*)(unsigned_int,long_long,long_long,void*)>
              ::_M_invoke;
  local_2d0 = std::_Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::
              _M_manager;
  AlibabaCloud::OSS::ServiceRequest::setTransferProgress((TransferProgress *)aPStack_1e0);
  AlibabaCloud::OSS::OssClient::PutObject((PutObjectRequest *)&local_2a8);
  if (local_2a8._0_1_ == (string)0x0) {
    uploadProgerss(this,0x65);
    local_2c0 = 1;
    local_2bc = 0x189;
    local_2b8 = "logctrl/logctrl.cpp";
    local_2b4 = "void logctrl::aliyunUpload(const char*)";
    local_2b0 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_2e0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"push log fail ...code:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_2a4[0]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," Message:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_28c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," RequestId:");
    QDebug::operator<<(pQVar2,local_274);
  }
  else {
    uploadProgerss(this,0x66);
    local_2c0 = 1;
    local_2bc = 0x18c;
    local_2b8 = "logctrl/logctrl.cpp";
    local_2b4 = "void logctrl::aliyunUpload(const char*)";
    local_2b0 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_2e0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
    QDebug::operator<<(pQVar2,"push log push success!");
  }
  QDebug::~QDebug((QDebug *)&local_2e0);
  AlibabaCloud::OSS::ShutdownSdk();
  AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult>::
  ~Outcome((Outcome<AlibabaCloud::OSS::OssError,AlibabaCloud::OSS::PutObjectResult> *)&local_2a8);
  std::_Function_base::~_Function_base((_Function_base *)local_2d8);
  AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest(aPStack_1e0);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_2e4);
  AlibabaCloud::OSS::ClientConfiguration::~ClientConfiguration(aCStack_118);
  return;
}
