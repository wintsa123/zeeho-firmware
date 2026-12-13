// 功能：功能未能确认；可见函数指针操作。
// 名称：uflow
// 地址：0x28a864
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::uflow() */

undefined4 __thiscall std::wstreambuf::uflow(wstreambuf *this)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(code **)(*(int *)this + 0x24) == underflow) ||
     (iVar1 = (**(code **)(*(int *)this + 0x24))(), iVar1 == -1)) {
    return 0xffffffff;
  }
  uVar2 = **(undefined4 **)(this + 8);
  *(undefined4 **)(this + 8) = *(undefined4 **)(this + 8) + 1;
  return uVar2;
}
