// 功能：功能未能确认。
// 名称：finishWrite
// 地址：0x2a5ba
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::finishWrite(unsigned int) */

undefined4 __thiscall android::Parcel::finishWrite(Parcel *this,uint param_1)

{
  uint uVar1;

  uVar1 = param_1 + *(int *)(this + 0x10);
  *(uint *)(this + 0x10) = uVar1;
  if (*(uint *)(this + 8) < uVar1) {
    *(uint *)(this + 8) = uVar1;
  }
  return 0;
}
