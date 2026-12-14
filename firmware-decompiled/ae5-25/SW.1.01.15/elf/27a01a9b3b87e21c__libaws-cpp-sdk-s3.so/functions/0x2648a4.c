// 功能：实现 ListBuckets：处理相关业务逻辑；调用 Aws::S3::S3Client::ListBuckets、Aws::Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>、std::atomic::operator_cast_to_bool、Aws::Utils::RAIICounter::RAIICounter、Aws::Utils::RAIICounter::~RAIICounter，使用字符串 "Unexpected…
// 名称：ListBuckets
// 地址：0x2648a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::ListBuckets() const */

Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error> * Aws::S3::S3Client::ListBuckets(void)

{
  bool bVar1;
  Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error> *in_r0;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int *in_r1;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar6;
  code *pcVar7;
  ostringstream aoStack_5ec [200];
  shared_ptr<smithy::components::tracing::TraceSpan> asStack_524 [8];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_51c [8];
  __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_514 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_50c [172];
  string asStack_460 [24];
  allocator aaStack_448 [4];
  string asStack_444 [24];
  allocator aaStack_42c [4];
  RAIICounter aRStack_428 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_420 [172];
  string asStack_374 [24];
  allocator aaStack_35c [4];
  string asStack_358 [24];
  allocator aaStack_340 [4];
  string asStack_33c [24];
  allocator aaStack_324 [4];
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 local_310;
  undefined4 uStack_30c;
  string asStack_308 [24];
  allocator aaStack_2f0 [4];
  undefined4 local_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 local_2dc;
  undefined4 uStack_2d8;
  AWSError<Aws::Client::CoreErrors> aAStack_2d4 [172];
  string asStack_228 [24];
  allocator aaStack_210 [4];
  string asStack_20c [24];
  allocator aaStack_1f4 [4];
  string asStack_1f0 [24];
  string asStack_1d8 [24];
  allocator aaStack_1c0 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1bc [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1a4;
  undefined4 local_1a0;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_19c [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_16c [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_13c [48];
  char *local_10c;
  undefined1 auStack_108 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_104 [4];
  function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>()>
  afStack_100 [20];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_ec;
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_cc [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_b4;
  undefined4 local_b0;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_ac [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_7c [48];
  char *local_4c;
  undefined1 auStack_48 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  int *local_24;
  int *local_20;
  int *local_1c;

  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(in_r1 + 0x29));
  if (bVar1) {
    Aws::Utils::RAIICounter::RAIICounter
              (aRStack_428,(atomic *)(in_r1 + 0x2a),(condition_variable *)(in_r1 + 0x2c));
    Aws::Utils::RAIICounter::~RAIICounter(aRStack_428);
    bVar1 = std::operator==((shared_ptr *)(in_r1 + 7),(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_5ec);
        std::operator<<((ostream *)aoStack_5ec,"Unexpected nullptr: m_telemetryProvider");
        (**(code **)(*local_20 + 0x14))(local_20,1,"ListBuckets",aoStack_5ec);
        std::__cxx11::ostringstream::~ostringstream(aoStack_5ec);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_374,"CoreErrors::NOT_INITIALIZED",aaStack_35c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_358,"Unexpected nullptr: m_telemetryProvider",aaStack_340);
      Client::AWSError<Aws::Client::CoreErrors>::AWSError
                (aAStack_420,0x19,asStack_374,asStack_358,0);
      Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>::
      Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(in_r0,(AWSError *)aAStack_420);
      Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_420);
      std::__cxx11::string::~string(asStack_358);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_340);
      std::__cxx11::string::~string(asStack_374);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_35c);
    }
    else {
      uVar3 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(in_r1 + 7));
      pcVar4 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_33c,pcVar4,aaStack_324);
      uStack_31c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_318 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_320 = 0;
      local_310 = 0;
      uStack_30c = uStack_31c;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_320);
      smithy::components::tracing::TelemetryProvider::getTracer
                (a_Stack_514,uVar3,asStack_33c,&local_320);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_320);
      std::__cxx11::string::~string(asStack_33c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_324);
      uVar3 = std::
              __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)(in_r1 + 7));
      pcVar4 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_308,pcVar4,aaStack_2f0);
      uStack_2e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_2e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_2e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_2ec = 0;
      local_2dc = 0;
      uStack_2d8 = uStack_2e8;
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)&local_2ec);
      smithy::components::tracing::TelemetryProvider::getMeter
                (a_Stack_51c,uVar3,asStack_308,&local_2ec);
      std::
      map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)&local_2ec);
      std::__cxx11::string::~string(asStack_308);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_2f0);
      bVar1 = std::operator==(a_Stack_51c,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 1))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_5ec);
          std::operator<<((ostream *)aoStack_5ec,"Unexpected nullptr: meter");
          (**(code **)(*local_1c + 0x14))(local_1c,1,"ListBuckets",aoStack_5ec);
          std::__cxx11::ostringstream::~ostringstream(aoStack_5ec);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_228,"CoreErrors::NOT_INITIALIZED",aaStack_210);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_20c,"Unexpected nullptr: meter",aaStack_1f4);
        Client::AWSError<Aws::Client::CoreErrors>::AWSError
                  (aAStack_2d4,0x19,asStack_228,asStack_20c,0);
        Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>::
        Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(in_r0,(AWSError *)aAStack_2d4);
        Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2d4);
        std::__cxx11::string::~string(asStack_20c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_1f4);
        std::__cxx11::string::~string(asStack_228);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_210);
      }
      else {
        piVar5 = (int *)std::
                        __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->(a_Stack_514);
        pcVar7 = *(code **)(*piVar5 + 8);
        pcVar4 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_1d8,pcVar4,aaStack_1c0);
        std::operator+(asStack_1f0,(char *)asStack_1d8);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[],char_const(&)[12],true>
                  (apStack_19c,
                   (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION,
                   "ListBuckets");
        local_10c = (char *)(**(code **)(*in_r1 + 8))(in_r1);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[],char_const*,true>
                  (apStack_16c,
                   (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,
                   &local_10c);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[],char_const(&)[],true>
                  (apStack_13c,
                   (char *)&smithy::components::tracing::TracingUtils::SMITHY_SYSTEM_DIMENSION,
                   (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_AWS_VALUE);
        local_1a4 = apStack_19c;
        local_1a0 = 3;
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                  (aaStack_104);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map(amStack_1bc,local_1a4,local_1a0,auStack_108,aaStack_104);
        (*pcVar7)(asStack_524,piVar5,asStack_1f0,amStack_1bc,1);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map(amStack_1bc);
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                  (aaStack_104);
        ppVar6 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_10c;
        while (ppVar6 != apStack_19c) {
          ppVar6 = ppVar6 + -0x30;
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar6);
        }
        std::__cxx11::string::~string(asStack_1f0);
        std::__cxx11::string::~string(asStack_1d8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_1c0);
        local_ec = a_Stack_51c;
        FUN_0028e3c4(afStack_100,in_r1,local_ec);
        std::allocator<char>::allocator();
        std::__cxx11::string::string
                  (asStack_e8,
                   (char *)&smithy::components::tracing::TracingUtils::SMITHY_CLIENT_DURATION_METRIC
                   ,aaStack_d0);
        uVar3 = std::
                __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator*(a_Stack_51c);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[],char_const(&)[12],true>
                  (apStack_ac,
                   (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION,
                   "ListBuckets");
        local_4c = (char *)(**(code **)(*in_r1 + 8))(in_r1);
        std::pair<std::__cxx11::string_const,std::__cxx11::string>::
        pair<char_const(&)[],char_const*,true>
                  (apStack_7c,
                   (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,
                   &local_4c);
        local_b4 = apStack_ac;
        local_b0 = 2;
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                  (aaStack_44);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map(amStack_cc,local_b4,local_b0,auStack_48,aaStack_44);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_40,"",aaStack_28);
        smithy::components::tracing::TracingUtils::
        MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>>
                  ((TracingUtils *)in_r0,afStack_100,asStack_e8,uVar3,amStack_cc,asStack_40);
        std::__cxx11::string::~string(asStack_40);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map(amStack_cc);
        std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                  (aaStack_44);
        ppVar6 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_4c;
        while (ppVar6 != apStack_ac) {
          ppVar6 = ppVar6 + -0x30;
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar6);
        }
        std::__cxx11::string::~string(asStack_e8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
        std::function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>()>::
        ~function(afStack_100);
        std::shared_ptr<smithy::components::tracing::TraceSpan>::~shared_ptr(asStack_524);
      }
      std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_51c);
      std::shared_ptr<smithy::components::tracing::Tracer>::~shared_ptr
                ((shared_ptr<smithy::components::tracing::Tracer> *)a_Stack_514);
    }
  }
  else {
    local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_5ec);
      std::operator<<((ostream *)aoStack_5ec,
                      "Unable to call ListBuckets: client is not initialized (or already terminated)"
                     );
      (**(code **)(*local_24 + 0x14))(local_24,2,"ListBuckets",aoStack_5ec);
      std::__cxx11::ostringstream::~ostringstream(aoStack_5ec);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_460,"NOT_INITIALIZED",aaStack_448);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_444,"Client is not initialized or already terminated",aaStack_42c);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_50c,0x19,asStack_460,asStack_444,0);
    Utils::Outcome<Aws::S3::Model::ListBucketsResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>(in_r0,(AWSError *)aAStack_50c);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_50c);
    std::__cxx11::string::~string(asStack_444);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_42c);
    std::__cxx11::string::~string(asStack_460);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_448);
  }
  return in_r0;
}
