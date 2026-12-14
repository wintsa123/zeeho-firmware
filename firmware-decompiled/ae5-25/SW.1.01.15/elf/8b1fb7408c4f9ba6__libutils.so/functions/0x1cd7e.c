// 功能：实现 insert：设置、写入或发送数据；调用 android::String16::insert、strlen16、FUN_0001c9ee、setTo、SharedBuffer::editResize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insert
// 地址：0x1cd7e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::insert(unsigned int, char16_t const*) */

undefined4 __thiscall android::String16::insert(String16 *this,uint param_1,wchar16 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  SharedBuffer *extraout_r3;
  SharedBuffer *this_00;
  uint uVar5;
  void *__src;
  undefined8 uVar6;

  uVar4 = strlen16(param_2);
  uVar6 = FUN_0001c9ee(*(undefined4 *)this);
  uVar2 = (uint)uVar6;
  if (uVar2 == 0) {
    uVar1 = setTo(this,param_2,uVar4);
    return uVar1;
  }
  if (uVar4 != 0) {
    if (uVar2 <= (uint)((ulonglong)uVar6 >> 0x20)) {
      param_1 = uVar2;
    }
    this_00 = extraout_r3;
    if (extraout_r3 != (SharedBuffer *)0x0) {
      this_00 = extraout_r3 + -0x10;
    }
    uVar5 = (uVar2 + uVar4 + 1) * 2;
    iVar3 = SharedBuffer::editResize(this_00,uVar5);
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
    iVar3 = iVar3 + 0x10;
    __src = (void *)(iVar3 + param_1 * 2);
    if (param_1 < uVar2) {
      memmove((void *)(iVar3 + (param_1 + uVar4) * 2),__src,(uVar2 - param_1) * 2);
    }
    memcpy(__src,param_2,uVar4 << 1);
    *(undefined2 *)(uVar5 + iVar3 + -2) = 0;
    *(int *)this = iVar3;
  }
  return 0;
}
