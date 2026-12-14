// 功能：销毁 UTF-8 解码器实例：指针非空时用保存在首字段的分配器释放该对象。
// 名称：aws_utf8_decoder_destroy
// 地址：0x5629c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_utf8_decoder_destroy(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    aws_mem_release(*param_1,param_1);
  }
  return;
}
