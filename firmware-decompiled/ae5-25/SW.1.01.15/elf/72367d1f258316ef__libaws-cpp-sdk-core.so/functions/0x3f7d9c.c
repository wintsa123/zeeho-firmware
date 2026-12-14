// 功能：销毁 HttpStream 包装对象：通过对象虚表首项调用虚析构，再用 aws_mem_release 释放 wrapper 内存。
// 名称：Delete<Aws::Crt::Http::HttpStream>
// 地址：0x3f7d9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::Crt::Delete<Aws::Crt::Http::HttpStream>(Aws::Crt::Http::HttpStream*, aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Http::HttpStream>(HttpStream *param_1,aws_allocator *param_2)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
