// 功能：功能未能确认；可见对 std::ios::operator_cast_to_bool、eof 的调用。
// 名称：overflow
// 地址：0x3512aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Crypto::SymmetricCryptoBufSink::overflow(int) */

int __thiscall
Aws::Utils::Crypto::SymmetricCryptoBufSink::overflow(SymmetricCryptoBufSink *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = (**(code **)(**(int **)(this + 0x2c) + 8))(*(undefined4 *)(this + 0x2c));
  if ((iVar2 == 0) ||
     (bVar1 = std::ios::operator_cast_to_bool
                        ((ios *)(*(int *)(this + 0x30) + *(int *)(**(int **)(this + 0x30) + -0xc))),
     !bVar1)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = std::char_traits<char>::eof();
    if (param_1 != iVar2) {
      puVar3 = (undefined1 *)std::streambuf::pptr();
      *puVar3 = (char)param_1;
      std::streambuf::pbump((int)this);
    }
    iVar2 = std::char_traits<char>::eof();
    iVar2 = writeOutput(this,param_1 == iVar2);
    if (iVar2 != 0) {
      return param_1;
    }
  }
  iVar2 = std::char_traits<char>::eof();
  return iVar2;
}
