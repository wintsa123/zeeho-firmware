// 功能：全局监控事件分发：遍历监控实例调用 OnRequestSucceeded，传递请求、结果、指标与上下文
// 名称：OnRequestSucceeded
// 地址：0x33a704
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::OnRequestSucceeded(std::__cxx11::string const&, std::__cxx11::string const&,
   std::shared_ptr<Aws::Http::HttpRequest const> const&,
   Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > const&, Aws::Monitoring::CoreMetricsCollection
   const&, std::vector<void*, std::allocator<void*> > const&) */

void Aws::Monitoring::OnRequestSucceeded
               (string *param_1,string *param_2,shared_ptr *param_3,Outcome *param_4,
               CoreMetricsCollection *param_5,vector *param_6)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 local_24;
  undefined4 local_20;
  unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
  *local_1c;
  vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
  *local_18;
  uint local_14;

  if (DAT_006882d4 !=
      (vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
       *)0x0) {
    iVar3 = std::vector<void*,std::allocator<void*>>::size
                      ((vector<void*,std::allocator<void*>> *)param_6);
    iVar4 = std::
            vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
            ::size(DAT_006882d4);
    if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("contexts.size() == s_monitors->size()",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/monitoring/MonitoringManager.cpp"
                    ,0x31,
                    "void Aws::Monitoring::OnRequestSucceeded(const String&, const String&, const std::shared_ptr<const Aws::Http::HttpRequest>&, const HttpResponseOutcome&, const Aws::Monitoring::CoreMetricsCollection&, Aws::Vector<void*>&)"
                   );
    }
    local_14 = 0;
    local_18 = DAT_006882d4;
    local_20 = std::
               vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
               ::begin(DAT_006882d4);
    local_24 = std::
               vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
               ::end(local_18);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_20,(__normal_iterator *)&local_24), bVar2)
    {
      local_1c = (unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                  *)__gnu_cxx::
                    __normal_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*,std::vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>>
                    ::operator*((__normal_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*,std::vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>>
                                 *)&local_20);
      piVar5 = (int *)std::
                      unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                      ::operator->(local_1c);
      uVar1 = local_14;
      pcVar7 = *(code **)(*piVar5 + 0xc);
      local_14 = local_14 + 1;
      puVar6 = (undefined4 *)
               std::vector<void*,std::allocator<void*>>::operator[]
                         ((vector<void*,std::allocator<void*>> *)param_6,uVar1);
      (*pcVar7)(piVar5,param_1,param_2,param_3,param_4,param_5,*puVar6);
      __gnu_cxx::
      __normal_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*,std::vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>>
      ::operator++((__normal_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*,std::vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>>
                    *)&local_20);
    }
  }
  return;
}
