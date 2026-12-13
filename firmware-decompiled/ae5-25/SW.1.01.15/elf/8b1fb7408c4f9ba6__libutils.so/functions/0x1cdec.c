// 功能：功能未能确认；可见对 strzcmp16 的调用。
// 名称：startsWith
// 地址：0x1cdec
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::startsWith(android::String16 const&) const */

bool __thiscall android::String16::startsWith(String16 *this,String16 *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r3;
  undefined4 uVar4;

  FUN_0001c9ee(*(undefined4 *)param_1);
  uVar4 = *(undefined4 *)this;
  uVar2 = FUN_0001c9ee(uVar4);
  if (uVar2 < extraout_r3) {
    bVar1 = false;
  }
  else {
    iVar3 = strzcmp16(uVar4,extraout_r3);
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}
