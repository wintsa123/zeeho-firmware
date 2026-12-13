// 功能：功能未能确认；可见对 user_path_at_empty、mnt_want_write 的调用。
// 名称：sys_fchownat
// 地址：0xc0491420
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_fchownat(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 auStack_28 [2];

  if ((param_5 & 0xffffeeff) == 0) {
    uVar3 = (uint)((param_5 & 0x100) == 0);
    if ((int)(param_5 << 0x13) < 0) {
      uVar3 = uVar3 | 0x4000;
    }
    while (iVar2 = user_path_at_empty(param_1,param_2,uVar3,auStack_28,0), iVar2 == 0) {
      iVar2 = mnt_want_write(auStack_28[0]);
      if (iVar2 == 0) {
        iVar2 = chown_common(auStack_28,param_3,param_4);
        mnt_drop_write(auStack_28[0]);
      }
      path_put(auStack_28);
      if (iVar2 != -0x74) {
        return iVar2;
      }
      uVar1 = uVar3 & 0x20;
      uVar3 = uVar3 | 0x20;
      if (uVar1 != 0) {
        return -0x74;
      }
    }
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
