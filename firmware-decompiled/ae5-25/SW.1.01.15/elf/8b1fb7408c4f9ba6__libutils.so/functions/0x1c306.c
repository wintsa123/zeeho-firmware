// 功能：构造 String8 对象。
// 名称：String8
// 地址：0x1c306
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::String8(android::String16 const&) */

String8 * __thiscall android::String8::String8(String8 *this,String16 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(iVar1 + -0xc);
  }
  uVar2 = FUN_0001c1ac(iVar1,(uVar3 >> 1) - 1);
  *(undefined4 *)this = uVar2;
  return this;
}
