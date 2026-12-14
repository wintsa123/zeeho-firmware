// 功能：InputStream C 回调 s_Read：清除错误后转调 ReadImpl(aws_byte_buf&)，把异常转换为错误码返回。
// 名称：s_Read
// 地址：0x3ff4a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::InputStream::s_Read(aws_input_stream*, aws_byte_buf*) */

undefined4 Aws::Crt::Io::InputStream::s_Read(aws_input_stream *param_1,aws_byte_buf *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  piVar2 = *(int **)param_1;
  aws_reset_error();
  iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2);
  if (iVar1 == 0) {
    iVar1 = aws_last_error();
    if (iVar1 == 0) {
      FUN_003ff308(0x427);
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
