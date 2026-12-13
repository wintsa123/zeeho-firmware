// 功能：功能未能确认；可见对 std::istream::tellg、std::istream::seekg 的调用。
// 名称：GetLengthImpl
// 地址：0x3ff7b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::StdIOStreamInputStream::GetLengthImpl() const */

longlong __thiscall
Aws::Crt::Io::StdIOStreamInputStream::GetLengthImpl(StdIOStreamInputStream *this)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  fpos afStack_28 [16];
  longlong local_18;

  std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            ((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false> *)
             (this + 0x48));
  std::istream::tellg();
  uVar2 = std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     (this + 0x48));
  std::istream::seekg(uVar2,uVar2,0,0,2);
  local_18 = 0xff;
  piVar3 = (int *)std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator*((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)(this + 0x48));
  bVar1 = std::ios::operator_cast_to_bool((ios *)((int)piVar3 + *(int *)(*piVar3 + -0xc)));
  if (bVar1) {
    std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              ((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false> *)
               (this + 0x48));
    std::istream::tellg();
    local_18 = std::fpos::operator_cast_to_long_long(afStack_28);
  }
  uVar2 = std::__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
                    ((__shared_ptr_access<std::istream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     (this + 0x48));
  std::istream::seekg(uVar2,uStack_2c,local_38,uStack_34,local_30,uStack_2c);
  return local_18;
}
