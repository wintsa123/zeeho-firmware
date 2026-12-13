// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x33b0c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> >::~unique_ptr() */

unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>> *
__thiscall
std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
::~unique_ptr(unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
              *this)

{
  MonitoringFactory **ppMVar1;
  Deleter<Aws::Monitoring::MonitoringFactory> *this_00;
  type *ptVar2;

  ppMVar1 = (MonitoringFactory **)
            __uniq_ptr_impl<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
            ::_M_ptr((__uniq_ptr_impl<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
                      *)this);
  if (*ppMVar1 != (MonitoringFactory *)0x0) {
    this_00 = (Deleter<Aws::Monitoring::MonitoringFactory> *)get_deleter(this);
    ptVar2 = move<Aws::Monitoring::MonitoringFactory*&>(ppMVar1);
    Aws::Deleter<Aws::Monitoring::MonitoringFactory>::operator()
              (this_00,*(MonitoringFactory **)ptVar2);
  }
  *ppMVar1 = (MonitoringFactory *)0x0;
  return this;
}
