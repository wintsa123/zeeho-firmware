// 功能：istreambuf_iterator：访问内部保存的值。
// 名称：_M_get
// 地址：0x242380
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istreambuf_iterator<char, std::char_traits<char> >::_M_get() const */

uint __thiscall
std::istreambuf_iterator<char,std::char_traits<char>>::_M_get
          (istreambuf_iterator<char,std::char_traits<char>> *this)

{
  uint uVar1;
  int *piVar2;

  piVar2 = *(int **)this;
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  uVar1 = *(uint *)(this + 4);
  if (uVar1 == 0xffffffff) {
    if ((byte *)piVar2[3] <= (byte *)piVar2[2]) {
      uVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
      if (uVar1 == 0xffffffff) {
        *(undefined4 *)this = 0;
      }
      else {
        *(uint *)(this + 4) = uVar1;
      }
      return uVar1;
    }
    uVar1 = (uint)*(byte *)piVar2[2];
    *(uint *)(this + 4) = uVar1;
  }
  return uVar1;
}
