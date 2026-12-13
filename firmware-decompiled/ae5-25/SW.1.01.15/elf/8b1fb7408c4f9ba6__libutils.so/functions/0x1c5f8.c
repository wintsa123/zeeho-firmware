// 功能：功能未能确认；可见对 SharedBuffer::editResize 的调用。
// 名称：unlockBuffer
// 地址：0x1c5f8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::unlockBuffer(unsigned int) */

undefined4 __thiscall android::String8::unlockBuffer(String8 *this,uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  SharedBuffer *extraout_r3;
  SharedBuffer *this_00;
  undefined8 uVar3;

  uVar3 = FUN_0001c214(*(undefined4 *)this);
  if ((int)((ulonglong)uVar3 >> 0x20) == (int)uVar3) {
    uVar2 = 0;
  }
  else {
    this_00 = extraout_r3;
    if (extraout_r3 != (SharedBuffer *)0x0) {
      this_00 = extraout_r3 + -0x10;
    }
    iVar1 = SharedBuffer::editResize(this_00,param_1 + 1);
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0;
      *(undefined1 *)(iVar1 + 0x10 + param_1) = 0;
      *(int *)this = iVar1 + 0x10;
    }
  }
  return uVar2;
}
