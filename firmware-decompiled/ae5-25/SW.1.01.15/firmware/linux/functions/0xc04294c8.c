// 功能：功能未能确认；可见对 do_prlimit、arm_copy_to_user 的调用。
// 名称：sys_getrlimit
// 地址：0xc04294c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getrlimit(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [8];

  iVar1 = do_prlimit(*(undefined4 *)(((uint)auStack_18 & 0xffffe000) + 0xc),param_1,0,auStack_18);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(((uint)auStack_18 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar2) {
      uVar2 = 0;
    }
    if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_2,auStack_18,8), iVar1 == 0)) {
      return 0;
    }
    iVar1 = -0xe;
  }
  return iVar1;
}
