// 功能：读取流状态：根据 std::istream 的 eof/bad 标志与当前状态填充 aws_stream_status（is_end_of_stream/is_valid）。
// 名称：GetStatusImpl
// 地址：0x3ff752
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::StdIOStreamInputStream::GetStatusImpl() const */

undefined2 __thiscall
Aws::Crt::Io::StdIOStreamInputStream::GetStatusImpl(StdIOStreamInputStream *this)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  undefined2 local_10;

  std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false> *)
             (this + 0x48));
  uVar1 = std::ios::eof();
  piVar3 = (int *)std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator*((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0x48));
  bVar2 = std::ios::operator_cast_to_bool((ios *)((int)piVar3 + *(int *)(*piVar3 + -0xc)));
  local_10 = CONCAT11(bVar2,uVar1);
  return local_10;
}
