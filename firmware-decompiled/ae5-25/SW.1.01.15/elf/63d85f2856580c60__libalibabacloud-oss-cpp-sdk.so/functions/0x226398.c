// 功能：实现 run：解析输入并执行相应处理流程；调用 AlibabaCloud::OSS::Runnable::run、operator，返回处理结果。
// 名称：run
// 地址：0x226398
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Runnable::run() const */

void __thiscall AlibabaCloud::OSS::Runnable::run(Runnable *this)

{
  std::function<void()>::operator()((function<void()> *)this);
  return;
}
