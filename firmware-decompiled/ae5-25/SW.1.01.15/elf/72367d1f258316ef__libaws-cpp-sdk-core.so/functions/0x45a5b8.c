// 功能：调用 memcpy 复制指定字节数的内存；调用 memset 按字节填充内存。
// 名称：aws_future_impl_get_result_by_move
// 地址：0x45a5b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_future_impl_get_result_by_move(int param_1,void *param_2)

{
  void *__src;

  __src = (void *)aws_future_impl_get_result_address(param_1);
  memcpy(param_2,__src,*(uint *)(param_1 + 0x80) & 0x7ffffff);
  memset(__src,0,*(uint *)(param_1 + 0x80) & 0x7ffffff);
  *(byte *)(param_1 + 0x83) = *(byte *)(param_1 + 0x83) & 0x7f;
  return;
}
