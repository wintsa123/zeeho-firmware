// 功能：以服务名、区域、端口等参数构造 DefaultMonitoring 的 unique_ptr
// 名称：MakeUnique<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
// 地址：0x3372b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::DefaultMonitoring,
   Aws::Deleter<Aws::Monitoring::DefaultMonitoring> >
   Aws::MakeUnique<Aws::Monitoring::DefaultMonitoring, std::__cxx11::string&, std::__cxx11::string&,
   unsigned short&>(char const*, std::__cxx11::string&, std::__cxx11::string&, unsigned short&) */

Aws * __thiscall
Aws::
MakeUnique<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
          (Aws *this,char *param_1,string *param_2,string *param_3,ushort *param_4)

{
  string *psVar1;
  string *psVar2;
  ushort *puVar3;
  DefaultMonitoring *pDVar4;

  psVar1 = std::forward<std::__cxx11::string&>((type *)param_2);
  psVar2 = std::forward<std::__cxx11::string&>((type *)param_3);
  puVar3 = std::forward<unsigned_short&>((type *)param_4);
  pDVar4 = New<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
                     (param_1,psVar1,psVar2,puVar3);
  std::
  unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>::
  unique_ptr<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
            ((unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
              *)this,pDVar4);
  return this;
}
