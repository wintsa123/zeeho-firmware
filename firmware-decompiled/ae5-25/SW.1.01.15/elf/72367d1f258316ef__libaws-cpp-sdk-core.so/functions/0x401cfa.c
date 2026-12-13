// 功能：功能未能确认；可见对 aws_mem_acquire、Io::TaskWrapper::TaskWrapper 的调用。
// 名称：New<Aws::Crt::Io::TaskWrapper>
// 地址：0x401cfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TaskWrapper* Aws::Crt::New<Aws::Crt::Io::TaskWrapper>(aws_allocator*) */

TaskWrapper * Aws::Crt::New<Aws::Crt::Io::TaskWrapper>(aws_allocator *param_1)

{
  void *pvVar1;
  TaskWrapper *this;

  pvVar1 = (void *)aws_mem_acquire(param_1,0x58);
  if (pvVar1 == (void *)0x0) {
    this = (TaskWrapper *)0x0;
  }
  else {
    this = operator_new(0x58,pvVar1);
    memset(this,0,0x58);
    Io::TaskWrapper::TaskWrapper(this);
  }
  return this;
}
