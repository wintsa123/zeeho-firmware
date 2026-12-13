// 功能：功能未能确认；可见对 __fdget、mnt_want_write_file 的调用。
// 名称：sys_fchown
// 地址：0xc04914e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_fchown(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    iVar2 = -9;
  }
  else {
    iVar2 = mnt_want_write_file(uVar3);
    if (iVar2 == 0) {
      iVar2 = chown_common(uVar3 + 8,param_2,param_3);
      mnt_drop_write_file(uVar3);
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return iVar2;
    }
  }
  return iVar2;
}
