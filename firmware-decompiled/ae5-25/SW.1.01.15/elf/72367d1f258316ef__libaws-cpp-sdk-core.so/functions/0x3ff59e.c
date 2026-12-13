// 功能：功能未能确认；可见对 ReleaseRef 的调用。
// 名称：s_Release
// 地址：0x3ff59e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::s_Release(aws_input_stream*) */

void Aws::Crt::Io::InputStream::s_Release(aws_input_stream *param_1)

{
  RefCounted<Aws::Crt::Io::InputStream>::ReleaseRef
            ((RefCounted<Aws::Crt::Io::InputStream> *)(*(int *)param_1 + 0xc));
  return;
}
