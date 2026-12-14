// 功能：实现 append：设置、写入或发送数据；调用 android::String16::append、FUN_0001c9ee、setTo、SharedBuffer::editResize、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：append
// 地址：0x1cc9a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::append(char16_t const*, unsigned int) */

uint __thiscall android::String16::append(String16 *this,wchar16 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint extraout_r2;
  size_t __n;
  SharedBuffer *extraout_r3;
  SharedBuffer *this_00;
  uint uVar3;
  undefined8 uVar4;

  uVar4 = FUN_0001c9ee(*(undefined4 *)this);
  iVar1 = (int)uVar4;
  if (iVar1 == 0) {
    setTo(this,(wchar16 *)((ulonglong)uVar4 >> 0x20),extraout_r2);
    param_2 = 0;
  }
  else if (extraout_r2 != 0) {
    this_00 = extraout_r3;
    if (extraout_r3 != (SharedBuffer *)0x0) {
      this_00 = extraout_r3 + -0x10;
    }
    uVar3 = (iVar1 + param_2 + 1) * 2;
    iVar2 = SharedBuffer::editResize(this_00,uVar3);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    iVar2 = iVar2 + 0x10;
    __n = param_2 << 1;
    param_2 = 0;
    memcpy((void *)(iVar2 + iVar1 * 2),param_1,__n);
    *(undefined2 *)(uVar3 + iVar2 + -2) = 0;
    *(int *)this = iVar2;
  }
  return param_2;
}
