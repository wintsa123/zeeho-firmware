// 功能：功能未能确认；可见对 AcquireRef 的调用。
// 名称：s_Acquire
// 地址：0x3ff57e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::s_Acquire(aws_input_stream*) */

void Aws::Crt::Io::InputStream::s_Acquire(aws_input_stream *param_1)

{
  RefCounted<Aws::Crt::Io::InputStream>::AcquireRef
            ((RefCounted<Aws::Crt::Io::InputStream> *)(*(int *)param_1 + 0xc));
  return;
}
