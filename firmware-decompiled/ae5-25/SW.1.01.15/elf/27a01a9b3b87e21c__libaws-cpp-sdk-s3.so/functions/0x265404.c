// 功能：实现 ListDirectoryBuckets：处理相关业务逻辑；调用 Aws::S3::S3Client::ListDirectoryBuckets、Aws::Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>、std::atomic::operator_cast_to_bool、Aws::Utils::RAIICounter::RAIICounter、Aws::Utils::RAIICounter::~RA…
// 名称：ListDirectoryBuckets
// 地址：0x265404
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::ListDirectoryBuckets(Aws::S3::Model::ListDirectoryBucketsRequest const&) const
    */

ListDirectoryBucketsRequest *
Aws::S3::S3Client::ListDirectoryBuckets(ListDirectoryBucketsRequest *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  int *in_r1;
  int *in_r2;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar6;
  code *pcVar7;
  ostringstream aoStack_6f8 [200];
  shared_ptr<smithy::components::tracing::TraceSpan> asStack_630 [8];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_628 [8];
  __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_620 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_618 [172];
  string asStack_56c [24];
  allocator aaStack_554 [4];
  string asStack_550 [24];
  allocator aaStack_538 [4];
  RAIICounter aRStack_534 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_52c [172];
  string asStack_480 [24];
  allocator aaStack_468 [4];
  string asStack_464 [24];
  allocator aaStack_44c [4];
  AWSError<Aws::Client::CoreErrors> aAStack_448 [172];
  string asStack_39c [24];
  allocator aaStack_384 [4];
  string asStack_380 [24];
  allocator aaStack_368 [4];
  string asStack_364 [24];
  allocator aaStack_34c [4];
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 local_338;
  undefined4 uStack_334;
  string asStack_330 [24];
  allocator aaStack_318 [4];
  undefined4 local_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 local_304;
  undefined4 uStack_300;
  AWSError<Aws::Client::CoreErrors> aAStack_2fc [172];
  string asStack_250 [24];
  allocator aaStack_238 [4];
  string asStack_234 [24];
  allocator aaStack_21c [4];
  string asStack_218 [24];
  string asStack_200 [24];
  string asStack_1e8 [24];
  allocator aaStack_1d0 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1cc [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1b4;
  undefined4 local_1b0;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1ac [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_17c [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_14c [48];
  char *local_11c;
  char *local_118;
  undefined1 auStack_114 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_110 [4];
  function<Aws::Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>()>
  afStack_10c [24];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_f4;
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_d4 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_bc;
  undefined4 local_b8;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_b4 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_84 [48];
  char *local_54;
  char *local_50;
  undefined1 auStack_4c [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_48 [4];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(in_r1 + 0x29));
  if (bVar1) {
    Aws::Utils::RAIICounter::RAIICounter
              (aRStack_534,(atomic *)(in_r1 + 0x2a),(condition_variable *)(in_r1 + 0x2c));
    Aws::Utils::RAIICounter::~RAIICounter(aRStack_534);
    bVar1 = std::operator==((shared_ptr *)(in_r1 + 0xd1),(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_24 == (int *)0x0) || (iVar2 = (**(code **)(*local_24 + 8))(local_24), iVar2 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_6f8);
        std::operator<<((ostream *)aoStack_6f8,"Unexpected nullptr: m_endpointProvider");
        (**(code **)(*local_24 + 0x14))(local_24,1,"ListDirectoryBuckets",aoStack_6f8);
        std::__cxx11::ostringstream::~ostringstream(aoStack_6f8);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_480,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_468);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_464,"Unexpected nullptr: m_endpointProvider",aaStack_44c)
      ;
      Client::AWSError<Aws::Client::CoreErrors>::AWSError
                (aAStack_52c,0x67,asStack_480,asStack_464,0);
      Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>::
      Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                ((Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error> *)param_1,
                 (AWSError *)aAStack_52c);
      Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_52c);
      std::__cxx11::string::~string(asStack_464);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_44c);
      std::__cxx11::string::~string(asStack_480);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_468);
    }
    else {
      bVar1 = std::operator==((shared_ptr *)(in_r1 + 7),(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 1))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_6f8);
          std::operator<<((ostream *)aoStack_6f8,"Unexpected nullptr: m_telemetryProvider");
          (**(code **)(*local_20 + 0x14))(local_20,1,"ListDirectoryBuckets",aoStack_6f8);
          std::__cxx11::ostringstream::~ostringstream(aoStack_6f8);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_39c,"CoreErrors::NOT_INITIALIZED",aaStack_384);
        std::allocator<char>::allocator();
        std::__cxx11::string::string
                  (asStack_380,"Unexpected nullptr: m_telemetryProvider",aaStack_368);
        Client::AWSError<Aws::Client::CoreErrors>::AWSError
                  (aAStack_448,0x19,asStack_39c,asStack_380,0);
        Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>::
        Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                  ((Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error> *)param_1,
                   (AWSError *)aAStack_448);
        Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_448);
        std::__cxx11::string::~string(asStack_380);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_368);
        std::__cxx11::string::~string(asStack_39c);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_384);
      }
      else {
        uVar3 = std::
                __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(in_r1 + 7));
        pcVar4 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_364,pcVar4,aaStack_34c);
        uStack_344 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_340 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_33c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_348 = 0;
        local_338 = 0;
        uStack_334 = uStack_344;
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)&local_348);
        smithy::components::tracing::TelemetryProvider::getTracer
                  (a_Stack_620,uVar3,asStack_364,&local_348);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_348);
        std::__cxx11::string::~string(asStack_364);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_34c);
        uVar3 = std::
                __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(in_r1 + 7));
        pcVar4 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_330,pcVar4,aaStack_318);
        uStack_310 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_314 = 0;
        local_304 = 0;
        uStack_300 = uStack_310;
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)&local_314);
        smithy::components::tracing::TelemetryProvider::getMeter
                  (a_Stack_628,uVar3,asStack_330,&local_314);
        std::
        map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)&local_314);
        std::__cxx11::string::~string(asStack_330);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_318);
        bVar1 = std::operator==(a_Stack_628,(_func_decltype_nullptr *)0x0);
        if (bVar1) {
          local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
          if ((local_1c == (int *)0x0) ||
             (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 1)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_6f8);
            std::operator<<((ostream *)aoStack_6f8,"Unexpected nullptr: meter");
            (**(code **)(*local_1c + 0x14))(local_1c,1,"ListDirectoryBuckets",aoStack_6f8);
            std::__cxx11::ostringstream::~ostringstream(aoStack_6f8);
          }
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_250,"CoreErrors::NOT_INITIALIZED",aaStack_238);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_234,"Unexpected nullptr: meter",aaStack_21c);
          Client::AWSError<Aws::Client::CoreErrors>::AWSError
                    (aAStack_2fc,0x19,asStack_250,asStack_234,0);
          Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>::
          Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                    ((Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error> *)param_1
                     ,(AWSError *)aAStack_2fc);
          Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2fc);
          std::__cxx11::string::~string(asStack_234);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_21c);
          std::__cxx11::string::~string(asStack_250);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_238);
        }
        else {
          piVar5 = (int *)std::
                          __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
                          ::operator->(a_Stack_620);
          pcVar7 = *(code **)(*piVar5 + 8);
          pcVar4 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_1e8,pcVar4,aaStack_1d0);
          std::operator+(asStack_200,(char *)asStack_1e8);
          (**(code **)(*in_r2 + 0x7c))(in_r2);
          std::operator+(asStack_218,(char *)asStack_200);
          local_11c = (char *)(**(code **)(*in_r2 + 0x7c))(in_r2);
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::
          pair<char_const(&)[],char_const*,true>
                    (apStack_1ac,
                     (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION,
                     &local_11c);
          local_118 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::
          pair<char_const(&)[],char_const*,true>
                    (apStack_17c,
                     (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,
                     &local_118);
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::
          pair<char_const(&)[],char_const(&)[],true>
                    (apStack_14c,
                     (char *)&smithy::components::tracing::TracingUtils::SMITHY_SYSTEM_DIMENSION,
                     (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_AWS_VALUE);
          local_1b4 = apStack_1ac;
          local_1b0 = 3;
          std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                    (aaStack_110);
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::map(amStack_1cc,local_1b4,local_1b0,auStack_114,aaStack_110);
          (*pcVar7)(asStack_630,piVar5,asStack_218,amStack_1cc,1);
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::~map(amStack_1cc);
          std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                    (aaStack_110);
          ppVar6 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_11c;
          while (ppVar6 != apStack_1ac) {
            ppVar6 = ppVar6 + -0x30;
            std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar6);
          }
          std::__cxx11::string::~string(asStack_218);
          std::__cxx11::string::~string(asStack_200);
          std::__cxx11::string::~string(asStack_1e8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_1d0);
          local_f4 = a_Stack_628;
          FUN_0028e47c(afStack_10c,in_r1,in_r2,local_f4);
          std::allocator<char>::allocator();
          std::__cxx11::string::string
                    (asStack_f0,
                     (char *)&smithy::components::tracing::TracingUtils::
                              SMITHY_CLIENT_DURATION_METRIC,aaStack_d8);
          uVar3 = std::
                  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator*(a_Stack_628);
          local_54 = (char *)(**(code **)(*in_r2 + 0x7c))(in_r2);
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::
          pair<char_const(&)[],char_const*,true>
                    (apStack_b4,
                     (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION,
                     &local_54);
          local_50 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
          std::pair<std::__cxx11::string_const,std::__cxx11::string>::
          pair<char_const(&)[],char_const*,true>
                    (apStack_84,
                     (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,
                     &local_50);
          local_bc = apStack_b4;
          local_b8 = 2;
          std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                    (aaStack_48);
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::map(amStack_d4,local_bc,local_b8,auStack_4c,aaStack_48);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_44,"",aaStack_2c);
          smithy::components::tracing::TracingUtils::
          MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>>
                    ((TracingUtils *)param_1,afStack_10c,asStack_f0,uVar3,amStack_d4,asStack_44);
          std::__cxx11::string::~string(asStack_44);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::~map(amStack_d4);
          std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                    (aaStack_48);
          ppVar6 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_54;
          while (ppVar6 != apStack_b4) {
            ppVar6 = ppVar6 + -0x30;
            std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar6);
          }
          std::__cxx11::string::~string(asStack_f0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
          std::
          function<Aws::Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>()>
          ::~function(afStack_10c);
          std::shared_ptr<smithy::components::tracing::TraceSpan>::~shared_ptr(asStack_630);
        }
        std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                  ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_628);
        std::shared_ptr<smithy::components::tracing::Tracer>::~shared_ptr
                  ((shared_ptr<smithy::components::tracing::Tracer> *)a_Stack_620);
      }
    }
  }
  else {
    local_28 = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_28 == (int *)0x0) || (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_6f8);
      std::operator<<((ostream *)aoStack_6f8,
                      "Unable to call ListDirectoryBuckets: client is not initialized (or already terminated)"
                     );
      (**(code **)(*local_28 + 0x14))(local_28,2,"ListDirectoryBuckets",aoStack_6f8);
      std::__cxx11::ostringstream::~ostringstream(aoStack_6f8);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_56c,"NOT_INITIALIZED",aaStack_554);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_550,"Client is not initialized or already terminated",aaStack_538);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_618,0x19,asStack_56c,asStack_550,0);
    Utils::Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              ((Outcome<Aws::S3::Model::ListDirectoryBucketsResult,Aws::S3::S3Error> *)param_1,
               (AWSError *)aAStack_618);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_618);
    std::__cxx11::string::~string(asStack_550);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_538);
    std::__cxx11::string::~string(asStack_56c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_554);
  }
  return param_1;
}
