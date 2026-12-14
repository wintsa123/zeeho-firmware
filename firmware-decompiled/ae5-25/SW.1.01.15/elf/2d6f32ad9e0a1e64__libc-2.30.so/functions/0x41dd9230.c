// 功能：实现 gettimeofday：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，操作全局量 DAT_41e64494、LAB_41dd926e，根据条件分支处理，返回处理结果。
// 名称：gettimeofday
// 地址：0x41dd9230
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e64494 != __pointer_chk_guard) {
    uVar1 = (*(code *)(DAT_41e64494 ^ __pointer_chk_guard))();
    if (uVar1 < 0xfffff001) {
      return uVar1;
    }
    if (uVar1 != 0xffffffda) goto LAB_41dd926e;
  }
  uVar1 = FUN_41d88d10(__tv,__tz);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
LAB_41dd926e:
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
