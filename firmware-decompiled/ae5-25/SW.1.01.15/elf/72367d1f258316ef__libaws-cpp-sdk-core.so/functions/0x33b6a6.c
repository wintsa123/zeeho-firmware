// 功能：调用 tuple get<0> 取出 MonitoringInterface* 后经 _M_ptr 返回裸指针，并把 unique_ptr 内部的指针置空完成所有权释放。
// 名称：release
// 地址：0x33b6a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >::release() */

undefined4 __thiscall
std::
unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::release(unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
          *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
           ::_M_ptr((__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}
