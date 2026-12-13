// 功能：TlsContext：判断是否为 Valid。
// 名称：isValid
// 地址：0x400a82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContext::isValid() const */

undefined4 __thiscall Aws::Crt::Io::TlsContext::isValid(TlsContext *this)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)this);
  if ((bVar1) && (*(int *)(this + 8) == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
