// 功能：构造 String16 对象。
// 名称：String16
// 地址：0x1caba
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::String16(char16_t const*, unsigned int) */

String16 * __thiscall android::String16::String16(String16 *this,wchar16 *param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t __n;

  uVar4 = (param_2 + 1) * 2;
  iVar1 = SharedBuffer::alloc(uVar4);
  if (iVar1 == 0) {
    uVar3 = FUN_0001c99c();
    *(undefined4 *)this = uVar3;
  }
  else {
    __n = uVar4 - 2;
    pvVar2 = memcpy((void *)(iVar1 + 0x10),param_1,__n);
    *(undefined2 *)((int)pvVar2 + __n) = 0;
    *(void **)this = pvVar2;
  }
  return this;
}
