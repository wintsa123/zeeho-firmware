// 功能：功能未能确认；可见对 Malloc、Monitoring::DefaultMonitoring::DefaultMonitoring 的调用。
// 名称：New<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
// 地址：0x337560
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoring* Aws::New<Aws::Monitoring::DefaultMonitoring,
   std::__cxx11::string&, std::__cxx11::string&, unsigned short&>(char const*,
   std::__cxx11::string&, std::__cxx11::string&, unsigned short&) */

DefaultMonitoring *
Aws::
New<Aws::Monitoring::DefaultMonitoring,std::__cxx11::string&,std::__cxx11::string&,unsigned_short&>
          (char *param_1,string *param_2,string *param_3,ushort *param_4)

{
  ushort uVar1;
  void *pvVar2;
  string *psVar3;
  string *psVar4;
  ushort *puVar5;
  DefaultMonitoring *this;

  pvVar2 = (void *)Malloc(param_1,0x44);
  psVar3 = std::forward<std::__cxx11::string&>((type *)param_2);
  psVar4 = std::forward<std::__cxx11::string&>((type *)param_3);
  puVar5 = std::forward<unsigned_short&>((type *)param_4);
  uVar1 = *puVar5;
  this = operator_new(0x44,pvVar2);
  Monitoring::DefaultMonitoring::DefaultMonitoring(this,psVar3,psVar4,uVar1);
  return this;
}
