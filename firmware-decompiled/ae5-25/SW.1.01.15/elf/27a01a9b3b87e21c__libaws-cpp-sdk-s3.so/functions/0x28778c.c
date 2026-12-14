// 功能：实现 UploadPart：处理相关业务逻辑；调用 Aws::S3::S3Client::UploadPart、Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>、std::atomic::operator_cast_to_bool、Aws::Utils::RAIICounter::RAIICounter、Aws::Utils::RAIICounter::~RAIICounter，使用字符串 "Unexpected nu…
// 名称：UploadPart
// 地址：0x28778c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::UploadPart(Aws::S3::Model::UploadPartRequest const&) const */

UploadPartRequest * Aws::S3::S3Client::UploadPart(UploadPartRequest *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int *in_r1;
  UploadPartRequest *in_r2;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar7;
  code *pcVar8;
  ostringstream aoStack_a98 [200];
  shared_ptr<smithy::components::tracing::TraceSpan> asStack_9d0 [8];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_9c8 [8];
  __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_9c0 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_9b8 [172];
  string asStack_90c [24];
  allocator aaStack_8f4 [4];
  string asStack_8f0 [24];
  allocator aaStack_8d8 [4];
  RAIICounter aRStack_8d4 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_8cc [172];
  string asStack_820 [24];
  allocator aaStack_808 [4];
  string asStack_804 [24];
  allocator aaStack_7ec [4];
  AWSError<Aws::S3::S3Errors> aAStack_7e8 [172];
  string asStack_73c [24];
  allocator aaStack_724 [4];
  string asStack_720 [24];
  allocator aaStack_708 [4];
  AWSError<Aws::S3::S3Errors> aAStack_704 [172];
  string asStack_658 [24];
  allocator aaStack_640 [4];
  string asStack_63c [24];
  allocator aaStack_624 [4];
  AWSError<Aws::S3::S3Errors> aAStack_620 [172];
  string asStack_574 [24];
  allocator aaStack_55c [4];
  string asStack_558 [24];
  allocator aaStack_540 [4];
  AWSError<Aws::S3::S3Errors> aAStack_53c [172];
  string asStack_490 [24];
  allocator aaStack_478 [4];
  string asStack_474 [24];
  allocator aaStack_45c [4];
  AWSError<Aws::Client::CoreErrors> aAStack_458 [172];
  string asStack_3ac [24];
  allocator aaStack_394 [4];
  string asStack_390 [24];
  allocator aaStack_378 [4];
  string asStack_374 [24];
  allocator aaStack_35c [4];
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  string asStack_340 [24];
  allocator aaStack_328 [4];
  undefined4 local_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 local_314;
  undefined4 uStack_310;
  AWSError<Aws::Client::CoreErrors> aAStack_30c [172];
  string asStack_260 [24];
  allocator aaStack_248 [4];
  string asStack_244 [24];
  allocator aaStack_22c [4];
  string asStack_228 [24];
  string asStack_210 [24];
  string asStack_1f8 [24];
  allocator aaStack_1e0 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1dc [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1c4;
  undefined4 local_1c0;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1bc [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_18c [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_15c [48];
  char *local_12c;
  char *local_128;
  undefined1 auStack_124 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_120 [4];
  function<Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>()>
  afStack_11c [24];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_104;
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_e4 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_cc;
  undefined4 local_c8;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_c4 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_94 [48];
  char *local_64;
  char *local_60;
  undefined1 auStack_5c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_58 [4];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(in_r1 + 0x29));
  if (bVar1) {
    Aws::Utils::RAIICounter::RAIICounter
              (aRStack_8d4,(atomic *)(in_r1 + 0x2a),(condition_variable *)(in_r1 + 0x2c));
    Aws::Utils::RAIICounter::~RAIICounter(aRStack_8d4);
    bVar1 = std::operator==((shared_ptr *)(in_r1 + 0xd1),(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      local_34 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_34 == (int *)0x0) || (iVar3 = (**(code **)(*local_34 + 8))(local_34), iVar3 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_a98);
        std::operator<<((ostream *)aoStack_a98,"Unexpected nullptr: m_endpointProvider");
        (**(code **)(*local_34 + 0x14))(local_34,1,"UploadPart",aoStack_a98);
        std::__cxx11::ostringstream::~ostringstream(aoStack_a98);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_820,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_808);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_804,"Unexpected nullptr: m_endpointProvider",aaStack_7ec)
      ;
      Client::AWSError<Aws::Client::CoreErrors>::AWSError
                (aAStack_8cc,0x67,asStack_820,asStack_804,0);
      Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
      Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                ((Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *)param_1,
                 (AWSError *)aAStack_8cc);
      Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_8cc);
      std::__cxx11::string::~string(asStack_804);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_7ec);
      std::__cxx11::string::~string(asStack_820);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_808);
    }
    else {
      cVar2 = Model::UploadPartRequest::BucketHasBeenSet(in_r2);
      if (cVar2 == '\x01') {
        cVar2 = Model::UploadPartRequest::KeyHasBeenSet(in_r2);
        if (cVar2 == '\x01') {
          cVar2 = Model::UploadPartRequest::PartNumberHasBeenSet(in_r2);
          if (cVar2 == '\x01') {
            cVar2 = Model::UploadPartRequest::UploadIdHasBeenSet(in_r2);
            if (cVar2 == '\x01') {
              bVar1 = std::operator==((shared_ptr *)(in_r1 + 7),(_func_decltype_nullptr *)0x0);
              if (bVar1) {
                local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
                if ((local_20 == (int *)0x0) ||
                   (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 1)) {
                  bVar1 = false;
                }
                else {
                  bVar1 = true;
                }
                if (bVar1) {
                  std::__cxx11::ostringstream::ostringstream(aoStack_a98);
                  std::operator<<((ostream *)aoStack_a98,"Unexpected nullptr: m_telemetryProvider");
                  (**(code **)(*local_20 + 0x14))(local_20,1,"UploadPart",aoStack_a98);
                  std::__cxx11::ostringstream::~ostringstream(aoStack_a98);
                }
                std::allocator<char>::allocator();
                std::__cxx11::string::string(asStack_3ac,"CoreErrors::NOT_INITIALIZED",aaStack_394);
                std::allocator<char>::allocator();
                std::__cxx11::string::string
                          (asStack_390,"Unexpected nullptr: m_telemetryProvider",aaStack_378);
                Client::AWSError<Aws::Client::CoreErrors>::AWSError
                          (aAStack_458,0x19,asStack_3ac,asStack_390,0);
                Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
                Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                          ((Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *)param_1,
                           (AWSError *)aAStack_458);
                Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_458);
                std::__cxx11::string::~string(asStack_390);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_378);
                std::__cxx11::string::~string(asStack_3ac);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_394);
              }
              else {
                uVar4 = std::
                        __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(in_r1 + 7));
                pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                std::allocator<char>::allocator();
                std::__cxx11::string::string(asStack_374,pcVar5,aaStack_35c);
                uStack_354 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_350 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_34c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_358 = 0;
                local_348 = 0;
                uStack_344 = uStack_354;
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_358);
                smithy::components::tracing::TelemetryProvider::getTracer
                          (a_Stack_9c0,uVar4,asStack_374,&local_358);
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                        *)&local_358);
                std::__cxx11::string::~string(asStack_374);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_35c);
                uVar4 = std::
                        __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)(in_r1 + 7));
                pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                std::allocator<char>::allocator();
                std::__cxx11::string::string(asStack_340,pcVar5,aaStack_328);
                uStack_320 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_324 = 0;
                local_314 = 0;
                uStack_310 = uStack_320;
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                       *)&local_324);
                smithy::components::tracing::TelemetryProvider::getMeter
                          (a_Stack_9c8,uVar4,asStack_340,&local_324);
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                        *)&local_324);
                std::__cxx11::string::~string(asStack_340);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_328);
                bVar1 = std::operator==(a_Stack_9c8,(_func_decltype_nullptr *)0x0);
                if (bVar1) {
                  local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
                  if ((local_1c == (int *)0x0) ||
                     (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 1)) {
                    bVar1 = false;
                  }
                  else {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    std::__cxx11::ostringstream::ostringstream(aoStack_a98);
                    std::operator<<((ostream *)aoStack_a98,"Unexpected nullptr: meter");
                    (**(code **)(*local_1c + 0x14))(local_1c,1,"UploadPart",aoStack_a98);
                    std::__cxx11::ostringstream::~ostringstream(aoStack_a98);
                  }
                  std::allocator<char>::allocator();
                  std::__cxx11::string::string
                            (asStack_260,"CoreErrors::NOT_INITIALIZED",aaStack_248);
                  std::allocator<char>::allocator();
                  std::__cxx11::string::string(asStack_244,"Unexpected nullptr: meter",aaStack_22c);
                  Client::AWSError<Aws::Client::CoreErrors>::AWSError
                            (aAStack_30c,0x19,asStack_260,asStack_244,0);
                  Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
                  Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                            ((Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *)param_1,
                             (AWSError *)aAStack_30c);
                  Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_30c);
                  std::__cxx11::string::~string(asStack_244);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_22c);
                  std::__cxx11::string::~string(asStack_260);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_248);
                }
                else {
                  piVar6 = (int *)std::
                                  __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
                                  ::operator->(a_Stack_9c0);
                  pcVar8 = *(code **)(*piVar6 + 8);
                  pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                  std::allocator<char>::allocator();
                  std::__cxx11::string::string(asStack_1f8,pcVar5,aaStack_1e0);
                  std::operator+(asStack_210,(char *)asStack_1f8);
                  (**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
                  std::operator+(asStack_228,(char *)asStack_210);
                  local_12c = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
                  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                  pair<char_const(&)[],char_const*,true>
                            (apStack_1bc,
                             (char *)&smithy::components::tracing::TracingUtils::
                                      SMITHY_METHOD_DIMENSION,&local_12c);
                  local_128 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                  pair<char_const(&)[],char_const*,true>
                            (apStack_18c,
                             (char *)&smithy::components::tracing::TracingUtils::
                                      SMITHY_SERVICE_DIMENSION,&local_128);
                  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                  pair<char_const(&)[],char_const(&)[],true>
                            (apStack_15c,
                             (char *)&smithy::components::tracing::TracingUtils::
                                      SMITHY_SYSTEM_DIMENSION,
                             (char *)&smithy::components::tracing::TracingUtils::
                                      SMITHY_METHOD_AWS_VALUE);
                  local_1c4 = apStack_1bc;
                  local_1c0 = 3;
                  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                  allocator(aaStack_120);
                  std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::map(amStack_1dc,local_1c4,local_1c0,auStack_124,aaStack_120);
                  (*pcVar8)(asStack_9d0,piVar6,asStack_228,amStack_1dc,1);
                  std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::~map(amStack_1dc);
                  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                  ~allocator(aaStack_120);
                  ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_12c;
                  while (ppVar7 != apStack_1bc) {
                    ppVar7 = ppVar7 + -0x30;
                    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
                  }
                  std::__cxx11::string::~string(asStack_228);
                  std::__cxx11::string::~string(asStack_210);
                  std::__cxx11::string::~string(asStack_1f8);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_1e0);
                  local_104 = a_Stack_9c8;
                  FUN_0028fde4(afStack_11c,in_r1,in_r2,local_104);
                  std::allocator<char>::allocator();
                  std::__cxx11::string::string
                            (asStack_100,
                             (char *)&smithy::components::tracing::TracingUtils::
                                      SMITHY_CLIENT_DURATION_METRIC,aaStack_e8);
                  uVar4 = std::
                          __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator*(a_Stack_9c8);
                  local_64 = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
                  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                  pair<char_const(&)[],char_const*,true>
                            (apStack_c4,
                             (char *)&smithy::components::tracing::TracingUtils::
                                      SMITHY_METHOD_DIMENSION,&local_64);
                  local_60 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
                  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
                  pair<char_const(&)[],char_const*,true>
                            (apStack_94,
                             (char *)&smithy::components::tracing::TracingUtils::
                                      SMITHY_SERVICE_DIMENSION,&local_60);
                  local_cc = apStack_c4;
                  local_c8 = 2;
                  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                  allocator(aaStack_58);
                  std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::map(amStack_e4,local_cc,local_c8,auStack_5c,aaStack_58);
                  std::allocator<char>::allocator();
                  std::__cxx11::string::string(asStack_54,"",aaStack_3c);
                  smithy::components::tracing::TracingUtils::
                  MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>>
                            ((TracingUtils *)param_1,afStack_11c,asStack_100,uVar4,amStack_e4,
                             asStack_54);
                  std::__cxx11::string::~string(asStack_54);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
                  std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::~map(amStack_e4);
                  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                  ~allocator(aaStack_58);
                  ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_64;
                  while (ppVar7 != apStack_c4) {
                    ppVar7 = ppVar7 + -0x30;
                    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
                  }
                  std::__cxx11::string::~string(asStack_100);
                  std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
                  std::
                  function<Aws::Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>()>
                  ::~function(afStack_11c);
                  std::shared_ptr<smithy::components::tracing::TraceSpan>::~shared_ptr(asStack_9d0);
                }
                std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                          ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_9c8);
                std::shared_ptr<smithy::components::tracing::Tracer>::~shared_ptr
                          ((shared_ptr<smithy::components::tracing::Tracer> *)a_Stack_9c0);
              }
            }
            else {
              local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
              if ((local_24 == (int *)0x0) ||
                 (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                std::__cxx11::ostringstream::ostringstream(aoStack_a98);
                std::operator<<((ostream *)aoStack_a98,"Required field: UploadId, is not set");
                (**(code **)(*local_24 + 0x14))(local_24,2,"UploadPart",aoStack_a98);
                std::__cxx11::ostringstream::~ostringstream(aoStack_a98);
              }
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_490,"MISSING_PARAMETER",aaStack_478);
              std::allocator<char>::allocator();
              std::__cxx11::string::string
                        (asStack_474,"Missing required field [UploadId]",aaStack_45c);
              Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_53c,9,asStack_490,asStack_474,0)
              ;
              Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
              Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                        ((Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *)param_1,
                         (AWSError *)aAStack_53c);
              Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_53c);
              std::__cxx11::string::~string(asStack_474);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_45c);
              std::__cxx11::string::~string(asStack_490);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_478);
            }
          }
          else {
            local_28 = (int *)Aws::Utils::Logging::GetLogSystem();
            if ((local_28 == (int *)0x0) ||
               (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 2)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_a98);
              std::operator<<((ostream *)aoStack_a98,"Required field: PartNumber, is not set");
              (**(code **)(*local_28 + 0x14))(local_28,2,"UploadPart",aoStack_a98);
              std::__cxx11::ostringstream::~ostringstream(aoStack_a98);
            }
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_574,"MISSING_PARAMETER",aaStack_55c);
            std::allocator<char>::allocator();
            std::__cxx11::string::string
                      (asStack_558,"Missing required field [PartNumber]",aaStack_540);
            Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_620,9,asStack_574,asStack_558,0);
            Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
            Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                      ((Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *)param_1,
                       (AWSError *)aAStack_620);
            Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_620);
            std::__cxx11::string::~string(asStack_558);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_540);
            std::__cxx11::string::~string(asStack_574);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_55c);
          }
        }
        else {
          local_2c = (int *)Aws::Utils::Logging::GetLogSystem();
          if ((local_2c == (int *)0x0) ||
             (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 2)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_a98);
            std::operator<<((ostream *)aoStack_a98,"Required field: Key, is not set");
            (**(code **)(*local_2c + 0x14))(local_2c,2,"UploadPart",aoStack_a98);
            std::__cxx11::ostringstream::~ostringstream(aoStack_a98);
          }
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_658,"MISSING_PARAMETER",aaStack_640);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_63c,"Missing required field [Key]",aaStack_624);
          Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_704,9,asStack_658,asStack_63c,0);
          Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
          Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                    ((Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *)param_1,
                     (AWSError *)aAStack_704);
          Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_704);
          std::__cxx11::string::~string(asStack_63c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_624);
          std::__cxx11::string::~string(asStack_658);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_640);
        }
      }
      else {
        local_30 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_30 == (int *)0x0) || (iVar3 = (**(code **)(*local_30 + 8))(local_30), iVar3 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_a98);
          std::operator<<((ostream *)aoStack_a98,"Required field: Bucket, is not set");
          (**(code **)(*local_30 + 0x14))(local_30,2,"UploadPart",aoStack_a98);
          std::__cxx11::ostringstream::~ostringstream(aoStack_a98);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_73c,"MISSING_PARAMETER",aaStack_724);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_720,"Missing required field [Bucket]",aaStack_708);
        Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_7e8,9,asStack_73c,asStack_720,0);
        Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
        Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                  ((Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *)param_1,
                   (AWSError *)aAStack_7e8);
        Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_7e8);
        std::__cxx11::string::~string(asStack_720);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_708);
        std::__cxx11::string::~string(asStack_73c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_724);
      }
    }
  }
  else {
    local_38 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_38 == (int *)0x0) || (iVar3 = (**(code **)(*local_38 + 8))(local_38), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_a98);
      std::operator<<((ostream *)aoStack_a98,
                      "Unable to call UploadPart: client is not initialized (or already terminated)"
                     );
      (**(code **)(*local_38 + 0x14))(local_38,2,"UploadPart",aoStack_a98);
      std::__cxx11::ostringstream::~ostringstream(aoStack_a98);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90c,"NOT_INITIALIZED",aaStack_8f4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_8f0,"Client is not initialized or already terminated",aaStack_8d8);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_9b8,0x19,asStack_90c,asStack_8f0,0);
    Utils::Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              ((Outcome<Aws::S3::Model::UploadPartResult,Aws::S3::S3Error> *)param_1,
               (AWSError *)aAStack_9b8);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_9b8);
    std::__cxx11::string::~string(asStack_8f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8d8);
    std::__cxx11::string::~string(asStack_90c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f4);
  }
  return param_1;
}
