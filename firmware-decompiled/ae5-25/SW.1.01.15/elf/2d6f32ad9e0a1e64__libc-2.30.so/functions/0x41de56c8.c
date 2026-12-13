// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：setresgid
// 地址：0x41de56c8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setresgid(__gid_t __rgid,__gid_t __egid,__gid_t __sgid)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_30;
  __gid_t local_2c;
  __gid_t local_28;
  __gid_t _Stack_24;

  if (DAT_41e6467c != 0) {
    local_30 = 0xd2;
    local_2c = __rgid;
    local_28 = __egid;
    _Stack_24 = __sgid;
    iVar2 = (*(code *)(DAT_41e64674 ^ __pointer_chk_guard))(&local_30);
    return iVar2;
  }
  uVar1 = FUN_41d88d10();
  if (0xfffff000 < uVar1) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar3) = iVar2;
  }
  return uVar1;
}
