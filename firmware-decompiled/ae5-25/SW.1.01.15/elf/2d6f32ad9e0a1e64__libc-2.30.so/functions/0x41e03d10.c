// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：setreuid
// 地址：0x41e03d10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setreuid(__uid_t __ruid,__uid_t __euid)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_28;
  __uid_t local_24;
  __uid_t local_20;

  if (DAT_41e6467c != 0) {
    local_28 = 0xcb;
    local_24 = __ruid;
    local_20 = __euid;
    iVar2 = (*(code *)(DAT_41e64674 ^ __pointer_chk_guard))(&local_28);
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
