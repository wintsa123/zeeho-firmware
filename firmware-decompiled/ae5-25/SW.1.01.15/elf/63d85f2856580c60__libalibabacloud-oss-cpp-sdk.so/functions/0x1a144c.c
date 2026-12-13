// 功能：istreambuf_iterator：访问内部保存的值。
// 名称：_M_get
// 地址：0x1a144c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >::_M_get() const */

int __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::_M_get
          (istreambuf_iterator<char,std::char_traits<char>> *this)

{
  bool bVar1;
  int iVar2;
  int local_c;

  local_c = *(int *)(this + 4);
  if ((*(int *)this != 0) && (iVar2 = _S_is_eof(local_c), iVar2 != 0)) {
    local_c = std::streambuf::sgetc();
    iVar2 = _S_is_eof(local_c);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_001a148c;
    }
  }
  bVar1 = false;
LAB_001a148c:
  if (bVar1) {
    *(undefined4 *)this = 0;
  }
  return local_c;
}
