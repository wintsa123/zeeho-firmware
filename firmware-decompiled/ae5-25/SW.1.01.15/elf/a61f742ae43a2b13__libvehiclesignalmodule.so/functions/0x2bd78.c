// 功能：通过过程链接表转发对 Aws::Client::AWSError::~AWSError 的调用。
// 名称：~AWSError
// 地址：0x2bd78
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(AWSError<Aws::Client::CoreErrors> *this)

{
  ~AWSError(this);
  return;
}
