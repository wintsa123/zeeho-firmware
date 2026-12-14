// 功能：实现 unlockBuffer：执行同步、等待或加解锁操作；调用 android::String8::unlockBuffer、FUN_0001c214、SharedBuffer::editResize，根据条件分支处理，读写参数对象字段，返回处理结果。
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
