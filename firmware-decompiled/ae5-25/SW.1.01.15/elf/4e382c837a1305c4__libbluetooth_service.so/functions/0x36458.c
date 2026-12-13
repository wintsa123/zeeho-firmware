// 功能：通过过程链接表转发对 std::__lexicographical_compare::__lc 的调用。
// 名称：__lc<unsigned_char,unsigned_char>
// 地址：0x36458
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

bool std::__lexicographical_compare<true>::__lc<unsigned_char,unsigned_char>
               (uchar *param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  bool bVar1;

  bVar1 = __lc<unsigned_char,unsigned_char>(param_1,param_2,param_3,param_4);
  return bVar1;
}
