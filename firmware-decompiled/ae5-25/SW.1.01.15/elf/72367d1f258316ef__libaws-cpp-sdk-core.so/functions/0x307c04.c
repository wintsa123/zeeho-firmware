// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
// 地址：0x307c04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DefaultMonitoring *
Aws::
New<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
          (char *param_1,string *param_2,string *param_3,ushort *param_4)

{
  DefaultMonitoring *pDVar1;

  pDVar1 = New<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}
