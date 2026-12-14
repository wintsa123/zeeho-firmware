// 功能：std::_Destroy<Array<uchar>**>：调用 _Destroy_aux<true>::__destroy 处理裸指针区间，因元素为平凡指针而不执行额外析构。
// 名称：_Destroy<Aws::Utils::Array<unsigned_char>**>
// 地址：0x351d96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Utils::Array<unsigned char>**>(Aws::Utils::Array<unsigned char>**,
   Aws::Utils::Array<unsigned char>**) */

void std::_Destroy<Aws::Utils::Array<unsigned_char>**>(Array **param_1,Array **param_2)

{
  _Destroy_aux<true>::__destroy<Aws::Utils::Array<unsigned_char>**>(param_1,param_2);
  return;
}
