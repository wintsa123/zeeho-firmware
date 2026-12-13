// 功能：功能未能确认；函数体调用了 FUN_003ff308。
// 名称：s_GetLength
// 地址：0x3ff530
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::s_GetLength(aws_input_stream*, long long*) */

undefined4 Aws::Crt::Io::InputStream::s_GetLength(aws_input_stream *param_1,longlong *param_2)

{
  undefined4 uVar1;
  longlong lVar2;

  lVar2 = (**(code **)(**(int **)param_1 + 0x14))(*(int **)param_1);
  if (lVar2 < 0) {
    FUN_003ff308(0x427);
    uVar1 = 0xffffffff;
  }
  else {
    *param_2 = lVar2;
    uVar1 = 0;
  }
  return uVar1;
}
