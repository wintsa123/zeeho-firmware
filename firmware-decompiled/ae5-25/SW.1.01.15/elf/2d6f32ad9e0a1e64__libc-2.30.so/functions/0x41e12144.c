// 功能：功能未能确认；可见对 coprocessor_movefromRt、__chk_fail 的调用。
// 名称：__getgroups_chk
// 地址：0x41e12144
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __getgroups_chk(int param_1,__gid_t *param_2,uint param_3)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 < 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  if (param_3 < (uint)(param_1 << 2)) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  iVar1 = getgroups(param_1,param_2);
  return iVar1;
}
