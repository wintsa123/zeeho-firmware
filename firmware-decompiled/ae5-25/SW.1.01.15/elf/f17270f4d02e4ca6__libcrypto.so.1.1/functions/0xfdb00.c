// 功能：实现 ENGINE_set_finish_function：设置、写入或发送数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_finish_function
// 地址：0xfdb00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  *(ENGINE_GEN_INT_FUNC_PTR *)(e + 0x34) = finish_f;
  return 1;
}
