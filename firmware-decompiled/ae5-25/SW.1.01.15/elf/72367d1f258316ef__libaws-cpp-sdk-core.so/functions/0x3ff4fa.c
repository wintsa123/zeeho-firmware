// 功能：InputStream C 回调 s_GetStatus：转调 GetStatusImpl 并读取 aws_stream_status 状态结构。
// 名称：s_GetStatus
// 地址：0x3ff4fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::s_GetStatus(aws_input_stream*, aws_stream_status*) */

undefined4
Aws::Crt::Io::InputStream::s_GetStatus(aws_input_stream *param_1,aws_stream_status *param_2)

{
  undefined2 uVar1;

  uVar1 = (**(code **)(**(int **)param_1 + 0x10))(*(int **)param_1);
  *param_2 = SUB21(uVar1,0);
  param_2[1] = SUB21((ushort)uVar1 >> 8,0);
  return 0;
}
