// 功能：功能未能确认；可见对 __libc_dlopen_mode、__libc_dlsym 的调用。
// 名称：entry
// 地址：0x422017d0
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __libc_dlopen_mode("libgcc_s.so.1",0x80000002);
  if (((iVar1 == 0) || (uVar2 = __libc_dlsym(iVar1,"_Unwind_Resume"), uVar2 == 0)) ||
     (uVar3 = __libc_dlsym(iVar1,"__gcc_personality_v0"), uVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("libgcc_s.so.1 must be installed for unwinding to work\n");
  }
  DAT_4221524c = uVar2 ^ __pointer_chk_guard;
  DAT_4221523c = uVar3 ^ __pointer_chk_guard;
  return;
}
