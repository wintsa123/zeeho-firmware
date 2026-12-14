// 功能：使用 AWS SDK 将 /media/flash/userdata/log_service.tar 上传到 this+0x14 指定的 S3 桶、以 param_1 为对象键：初始化硬编码凭证的 S3Client 与 TransferManager，UploadFile 后等待完成，成功上报进度 0x66，失败上报 0x65 并输出错误码。
// 名称：awsUpload
// 地址：0x32b44
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::awsUpload(char const*) */

void __thiscall logctrl::awsUpload(logctrl *this,char *param_1)

{
  string *psVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  QDebug *pQVar7;
  time_point *this_00;
  undefined4 *puStack_132c;
  TransferHandle *local_1328;
  __shared_count<(__gnu_cxx::_Lock_policy)2> a_Stack_1324 [4];
  undefined4 uStack_1320;
  undefined4 uStack_131c;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  a_Stack_1318 [4];
  undefined4 local_1314;
  undefined4 uStack_1310;
  undefined4 *local_130c;
  undefined4 *puStack_1308;
  undefined4 local_1304;
  string asStack_1300 [24];
  undefined4 local_12e8;
  undefined4 local_12e4 [5];
  string *psStack_12d0;
  undefined4 local_12cc;
  char *local_12c8;
  char *local_12c4;
  char *local_12c0;
  string asStack_12b8 [24];
  string asStack_12a0 [24];
  undefined1 *local_1288;
  undefined4 local_1284;
  undefined1 local_1280 [16];
  DateTime aDStack_1270 [16];
  undefined4 uStack_1260;
  undefined4 local_125c;
  code *local_1258;
  code *local_1254;
  char *local_1250;
  char *local_1244;
  SDKOptions aSStack_11b4 [8];
  undefined4 local_11ac;
  undefined4 local_119c;
  undefined4 local_1194;
  undefined *local_1190;
  undefined4 local_1184;
  undefined4 local_1174;
  undefined4 local_116c;
  undefined4 local_1160;
  undefined4 local_1158;
  undefined4 local_114c;
  undefined4 local_113c;
  undefined4 local_112c;
  undefined4 local_111c;
  undefined4 local_110c;
  undefined4 local_10fc;
  undefined4 local_10ec;
  undefined4 local_10dc;
  undefined4 local_10cc;
  undefined1 local_10c4;
  undefined4 local_10c0;
  undefined4 uStack_10bc;
  undefined4 local_10b8;
  undefined4 local_10b4;
  ClientConfiguration aCStack_10b0 [32];
  string asStack_1090 [64];
  string asStack_1050 [248];
  undefined1 local_f58;
  S3Client *local_e98;
  undefined4 *local_e94;
  PooledThreadExecutor *local_e90;
  undefined1 local_e8c;
  PutObjectRequest aPStack_e88 [976];
  GetObjectRequest aGStack_ab8 [672];
  HeadObjectRequest aHStack_818 [512];
  CreateMultipartUploadRequest aCStack_618 [824];
  UploadPartRequest aUStack_2e0 [568];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  _Any_data a_Stack_98 [8];
  code *local_90;
  code *local_8c;
  undefined4 local_80;
  undefined4 local_70;
  undefined4 local_60;
  undefined4 local_50;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;

  local_11ac = 0;
  local_119c = 0;
  local_1194 = 0;
  local_1184 = 0;
  local_1174 = 0;
  local_116c = 0;
  local_1160 = 0;
  local_114c = 0;
  local_113c = 0;
  local_112c = 0;
  local_111c = 0;
  local_110c = 0;
  local_10fc = 0;
  local_10ec = 0;
  local_10dc = 0;
  local_10cc = 0;
  local_10c0 = 0;
  uStack_10bc = 0;
  local_10b8 = 0;
  local_1190 = &DAT_000427d3;
  local_1158 = 1;
  local_10c4 = 1;
  local_10b4 = 0x1340b01;
  Aws::InitAPI(aSStack_11b4);
  Aws::Client::ClientConfiguration::ClientConfiguration(aCStack_10b0);
  std::__cxx11::string::operator=(asStack_1050,*(char **)(this + 0xc));
  std::__cxx11::string::operator=(asStack_1090,*(char **)(this + 0x10));
  local_f58 = 0;
  FUN_000314d8((string *)&uStack_1260,"AKIAXBNYRY53WNN2SRKG");
  FUN_000314d8((string *)&local_e98,"SbLAIZ+LC+gxHCx4OJwUKgrw0DsKnOheASXq5TiP");
  std::__cxx11::string::string(asStack_12b8,(string *)&uStack_1260);
  std::__cxx11::string::string(asStack_12a0,(string *)&local_e98);
  local_1288 = local_1280;
  local_1284 = 0;
  local_1280[0] = 0;
  psStack_12d0 = (string *)0xffffffff;
  local_12cc = 0x7fffffff;
  Aws::Utils::DateTime::DateTime(aDStack_1270,(time_point *)&psStack_12d0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  puVar5 = operator_new(0xc0);
  puVar5[1] = 1;
  puVar5[2] = 1;
  *puVar5 = &PTR___Sp_counted_ptr_inplace_0005b868;
  Aws::Utils::Threading::PooledThreadExecutor::PooledThreadExecutor
            ((PooledThreadExecutor *)(puVar5 + 4),0x19,0);
  local_e98 = (S3Client *)0x0;
  local_e94 = (undefined4 *)0x0;
  local_e8c = 0;
  local_e90 = (PooledThreadExecutor *)(puVar5 + 4);
  puStack_132c = puVar5;
  Aws::S3::Model::PutObjectRequest::PutObjectRequest(aPStack_e88);
  Aws::S3::Model::GetObjectRequest::GetObjectRequest(aGStack_ab8);
  Aws::S3::Model::HeadObjectRequest::HeadObjectRequest(aHStack_818);
  Aws::S3::Model::CreateMultipartUploadRequest::CreateMultipartUploadRequest(aCStack_618);
  Aws::S3::Model::UploadPartRequest::UploadPartRequest(aUStack_2e0);
  local_a8 = 0x3200000;
  uStack_a4 = 0;
  local_a0 = 0x500000;
  uStack_9c = 0;
  local_3c = &local_44;
  local_90 = (code *)0x0;
  this_00 = (time_point *)&local_12e8;
  uStack_1260 = 0x33135;
  local_80 = 0;
  local_70 = 0;
  local_60 = 0;
  local_50 = 0;
  local_44 = 0;
  local_40 = 0;
  local_34 = 0;
  local_30 = 1;
  local_1258 = std::_Function_base::
               _Base_manager<void(*)(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
               ::_M_manager;
  local_1254 = std::
               _Function_handler<void(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&),void(*)(Aws::Transfer::TransferManager_const*,std::shared_ptr<Aws::Transfer::TransferHandle_const>const&)>
               ::_M_invoke;
  local_38 = local_3c;
  std::swap<std::_Any_data>((_Any_data *)&uStack_1260,a_Stack_98);
  pcVar4 = local_1254;
  pcVar3 = local_1258;
  local_1258 = local_90;
  local_90 = pcVar3;
  local_1254 = local_8c;
  local_8c = pcVar4;
  std::_Function_base::~_Function_base((_Function_base *)&uStack_1260);
  local_12e8 = 0;
  puVar5 = operator_new(0x360);
  puVar5[1] = 1;
  puVar5[2] = 1;
  *puVar5 = &PTR___Sp_counted_ptr_inplace_0005b884;
  Aws::S3::S3Client::S3Client((S3Client *)(puVar5 + 4),asStack_12b8,aCStack_10b0,1,0,0);
  local_12e4[0] = 0;
  local_12e8 = 0;
  uStack_1260 = local_e98;
  local_125c = local_e94;
  local_e98 = (S3Client *)(puVar5 + 4);
  local_e94 = puVar5;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_125c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_12e4);
  Aws::Transfer::TransferManager::Create
            ((TransferManager *)&psStack_12d0,(TransferManagerConfiguration *)&local_e98);
  uVar2 = local_12cc;
  psVar1 = psStack_12d0;
  local_12cc = 0;
  psStack_12d0 = (string *)0x0;
  uStack_1260 = (string *)manager;
  manager._0_4_ = psVar1;
  local_125c = manager._4_4_;
  manager._4_4_ = uVar2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_125c);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&local_12cc);
  psVar1 = (string *)manager;
  FUN_000314d8(asStack_1300,"/media/flash/userdata/log_service.tar");
  FUN_000314d8(this_00,*(undefined4 *)(this + 0x14));
  FUN_000314d8((time_point *)&psStack_12d0,param_1);
  FUN_000314d8((string *)&uStack_1260,"text/plain");
  local_130c = &local_1314;
  uStack_1320 = 0;
  uStack_131c = 0;
  local_1314 = 0;
  uStack_1310 = 0;
  local_1304 = 0;
  puStack_1308 = local_130c;
  Aws::Transfer::TransferManager::UploadFile
            ((TransferManager *)&local_1328,psVar1,asStack_1300,(string *)this_00,
             (string *)&psStack_12d0,(map *)&uStack_1260,(shared_ptr *)a_Stack_1318);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&uStack_131c);
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~_Rb_tree(a_Stack_1318);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  Aws::Transfer::TransferHandle::WaitUntilFinished();
  iVar6 = Aws::Transfer::TransferHandle::GetStatus(local_1328);
  if (iVar6 == 5) {
    uploadProgerss(this,0x66);
    uStack_1260 = 1;
    local_125c = 0x16e;
    local_1258 = (code *)0x4228d;
    local_1254 = (code *)0x4284b;
    local_1250 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)&psStack_12d0,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[logctrl]");
    QDebug::operator<<(pQVar7,"aws push log push success!");
    this_00 = (time_point *)&psStack_12d0;
  }
  else {
    uploadProgerss(this,0x65);
    psStack_12d0 = (string *)0x1;
    local_12cc = 0x171;
    local_12c8 = "logctrl/logctrl.cpp";
    local_12c4 = "void logctrl::awsUpload(const char*)";
    local_12c0 = "default";
    QMessageLogger::debug();
    pQVar7 = (QDebug *)QDebug::operator<<((QDebug *)this_00,"[QT]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[logctrl]");
    pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"aws push log fail ...code:");
    iVar6 = pthread_mutex_lock((pthread_mutex_t *)(local_1328 + 0x2a0));
    if (iVar6 != 0) {
      std::__throw_system_error(iVar6);
      QDebug::~QDebug((QDebug *)this_00);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1324);
      Aws::Transfer::TransferManagerConfiguration::~TransferManagerConfiguration
                ((TransferManagerConfiguration *)&local_e98);
      std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
                ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&puStack_132c);
      Aws::Auth::AWSCredentials::~AWSCredentials((AWSCredentials *)asStack_12b8);
      do {
        Aws::Client::ClientConfiguration::~ClientConfiguration(aCStack_10b0);
        Aws::SDKOptions::~SDKOptions(aSStack_11b4);
        __cxa_end_cleanup();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      } while( true );
    }
    Aws::Client::AWSError<Aws::S3::S3Errors>::AWSError((AWSError *)&uStack_1260);
    pthread_mutex_unlock((pthread_mutex_t *)(local_1328 + 0x2a0));
    QDebug::operator<<(pQVar7,local_1244);
    Aws::Client::AWSError<Aws::S3::S3Errors>::~AWSError((AWSError<Aws::S3::S3Errors> *)&uStack_1260)
    ;
  }
  QDebug::~QDebug((QDebug *)this_00);
  Aws::ShutdownAPI(aSStack_11b4);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count(a_Stack_1324);
  Aws::Transfer::TransferManagerConfiguration::~TransferManagerConfiguration
            ((TransferManagerConfiguration *)&local_e98);
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)&puStack_132c);
  Aws::Auth::AWSCredentials::~AWSCredentials((AWSCredentials *)asStack_12b8);
  Aws::Client::ClientConfiguration::~ClientConfiguration(aCStack_10b0);
  Aws::SDKOptions::~SDKOptions(aSStack_11b4);
  return;
}
