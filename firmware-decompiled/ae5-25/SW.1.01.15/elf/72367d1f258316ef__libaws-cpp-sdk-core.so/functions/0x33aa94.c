// 功能：初始化监控系统：安装默认工厂并遍历工厂列表创建全局 MonitoringInterface 实例集合
// 名称：InitMonitoring
// 地址：0x33aa94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::InitMonitoring(std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()>,
   std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()> > > const&) */

void Aws::Monitoring::InitMonitoring(vector *param_1)

{
  vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
  *pvVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  type *ptVar5;
  unique_ptr auStack_34 [4];
  function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>
  afStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  unique_ptr auStack_24 [4];
  __shared_ptr_access<Aws::Monitoring::DefaultMonitoringFactory,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_20 [8];
  undefined4 local_18;
  vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>
  *local_14;

  if (DAT_006882d4 ==
      (vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
       *)0x0) {
    iVar3 = get_aws_allocator();
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("Aws::get_aws_allocator() != nullptr",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/monitoring/MonitoringManager.cpp"
                    ,0x6a,
                    "void Aws::Monitoring::InitMonitoring(const std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory, Aws::Deleter<Aws::Monitoring::MonitoringFactory> >()> >&)"
                   );
    }
    DAT_006882d4 = (vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
                    *)New<std::vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>>
                                ("MonitoringAllocTag");
    local_14 = (vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>
                *)param_1;
    local_28 = std::
               vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>
               ::begin((vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>
                        *)param_1);
    local_2c = std::
               vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>
               ::end(local_14);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_28,(__normal_iterator *)&local_2c), bVar2)
    {
      local_18 = __gnu_cxx::
                 __normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
                 ::operator*((__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
                              *)&local_28);
      std::
      function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>
      ::operator()(afStack_30);
      bVar2 = std::unique_ptr::operator_cast_to_bool((unique_ptr *)afStack_30);
      if (bVar2) {
        piVar4 = (int *)std::
                        unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
                        ::operator->((unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
                                      *)afStack_30);
        (**(code **)(*piVar4 + 8))(auStack_34,piVar4);
        bVar2 = std::unique_ptr::operator_cast_to_bool(auStack_34);
        pvVar1 = DAT_006882d4;
        if (bVar2) {
          ptVar5 = std::
                   move<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>&>
                             (auStack_34);
          std::
          vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
          ::
          emplace_back<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
                    (pvVar1,(unique_ptr *)ptVar5);
        }
        std::
        unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
        ::~unique_ptr((unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                       *)auStack_34);
      }
      std::
      unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
      ::~unique_ptr((unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
                     *)afStack_30);
      __gnu_cxx::
      __normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
      ::operator++((__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
                    *)&local_28);
    }
    MakeShared<Aws::Monitoring::DefaultMonitoringFactory>((char *)a_Stack_20);
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Monitoring::DefaultMonitoringFactory,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_20);
    (**(code **)(*piVar4 + 8))(auStack_24,piVar4);
    bVar2 = std::unique_ptr::operator_cast_to_bool(auStack_24);
    pvVar1 = DAT_006882d4;
    if (bVar2) {
      ptVar5 = std::
               move<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>&>
                         (auStack_24);
      std::
      vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
      ::
      emplace_back<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
                (pvVar1,(unique_ptr *)ptVar5);
    }
    std::
    unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
    ::~unique_ptr((unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                   *)auStack_24);
    std::shared_ptr<Aws::Monitoring::DefaultMonitoringFactory>::~shared_ptr
              ((shared_ptr<Aws::Monitoring::DefaultMonitoringFactory> *)a_Stack_20);
  }
  return;
}
