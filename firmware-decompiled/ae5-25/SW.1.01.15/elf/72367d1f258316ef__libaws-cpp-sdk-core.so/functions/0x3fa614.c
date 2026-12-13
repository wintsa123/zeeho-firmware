// 功能：功能未能确认；可见对 aws_mem_release 的调用。
// 名称：Delete<Aws::Crt::Io::StdIOStreamInputStream>
// 地址：0x3fa614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   Aws::Crt::Delete<Aws::Crt::Io::StdIOStreamInputStream>(Aws::Crt::Io::StdIOStreamInputStream*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Io::StdIOStreamInputStream>
               (StdIOStreamInputStream *param_1,aws_allocator *param_2)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
