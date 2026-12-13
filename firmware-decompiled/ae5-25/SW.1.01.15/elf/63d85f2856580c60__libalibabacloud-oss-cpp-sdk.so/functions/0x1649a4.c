// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<unsigned_char>
// 地址：0x1649a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uchar * std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<unsigned_char>
                  (uchar *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = __copy_m<unsigned_char>(param_1,param_2,param_3);
  return puVar1;
}
