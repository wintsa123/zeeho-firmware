// 功能：实现 setresuid：处理相关业务逻辑；调用 FUN_41d88d10、coprocessor_movefromRt，操作全局量 DAT_41e6467c、DAT_41e64674，根据条件分支处理，返回处理结果。
// 名称：setresuid
// 地址：0x41de5658
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int setresuid(__uid_t __ruid,__uid_t __euid,__uid_t __suid)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_30;
  __uid_t local_2c;
  __uid_t local_28;
  __uid_t _Stack_24;

  if (DAT_41e6467c != 0) {
    local_30 = 0xd0;
    local_2c = __ruid;
    local_28 = __euid;
    _Stack_24 = __suid;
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
