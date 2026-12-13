// 功能：istreambuf_iterator：访问内部保存的值。
// 名称：_M_get
// 地址：0x24c21c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >::_M_get() const */

int __thiscall
std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
          (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)this;
  if (piVar2 == (int *)0x0) {
    return -1;
  }
  iVar1 = *(int *)(this + 4);
  if (iVar1 == -1) {
    if ((int *)piVar2[3] <= (int *)piVar2[2]) {
      iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
      if (iVar1 == -1) {
        *(undefined4 *)this = 0;
      }
      else {
        *(int *)(this + 4) = iVar1;
      }
      return iVar1;
    }
    iVar1 = *(int *)piVar2[2];
    if (iVar1 != -1) {
      *(int *)(this + 4) = iVar1;
      return iVar1;
    }
    *(undefined4 *)this = 0;
    iVar1 = -1;
  }
  return iVar1;
}
