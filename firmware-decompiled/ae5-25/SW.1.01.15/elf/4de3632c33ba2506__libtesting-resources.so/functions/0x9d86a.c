// 功能：析构 function 对象。
// 名称：~function
// 地址：0x9d86a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()>::~function() */

function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>
* __thiscall
std::
function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>
::~function(function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>
            *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
