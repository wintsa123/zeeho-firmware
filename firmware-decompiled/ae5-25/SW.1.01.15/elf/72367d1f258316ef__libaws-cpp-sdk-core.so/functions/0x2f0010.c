// 功能：通过过程链接表转发对 Aws::Monitoring::OnRequestStarted 的调用。
// 名称：OnRequestStarted
// 地址：0x2f0010
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Monitoring::OnRequestStarted
          (Monitoring *this,string *param_1,string *param_2,shared_ptr *param_3)

{
  OnRequestStarted(this,param_1,param_2,param_3);
  return;
}
