// 功能：功能未能确认；可见对 fileno、ioctl 的调用。
// 名称：_M_getentropy
// 地址：0x41cba878
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_getentropy() const */

undefined4 __thiscall std::random_device::_M_getentropy(random_device *this)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined8 uVar3;
  int local_c [2];

  if (*(FILE **)this == (FILE *)0x0) {
    return 0;
  }
  iVar1 = fileno(*(FILE **)this);
  if (((iVar1 < 0) || (iVar1 = ioctl(iVar1,0x80045200,local_c), iVar1 < 0)) || (local_c[0] < 0)) {
    return 0;
  }
  uVar2 = 0;
  if (local_c[0] < 0x21) {
    uVar3 = VectorSignedToFloat(local_c[0],(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = (undefined4)uVar3;
  }
  return uVar2;
}
