// 功能：调用 Aws::Utils::UUID 的字符串转换操作，将 TransferHandle 内的 UUID 转为字符串返回。
// 名称：GetId[abi:cxx11]
// 地址：0x3dffc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::GetId[abi:cxx11]() const */

TransferHandle * __thiscall Aws::Transfer::TransferHandle::GetId_abi_cxx11_(TransferHandle *this)

{
  Aws::Utils::UUID::operator_cast_to_string((UUID *)this);
  return this;
}
