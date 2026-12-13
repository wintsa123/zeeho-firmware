// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x337a0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::DefaultMonitoring,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring> >::get() const */

undefined4 __thiscall
std::unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
::get(unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
      *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
          ::_M_ptr((__uniq_ptr_impl<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
                    *)this);
  return uVar1;
}
