// 功能：通过过程链接表转发对 Aws::Monitoring::OnRequestSucceeded 的调用。
// 名称：OnRequestSucceeded
// 地址：0x2fd864
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Monitoring::OnRequestSucceeded
               (string *param_1,string *param_2,shared_ptr *param_3,Outcome *param_4,
               CoreMetricsCollection *param_5,vector *param_6)

{
  OnRequestSucceeded(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
