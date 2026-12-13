// 功能：功能未能确认；可见对 __fdget、mnt_want_write_file 的调用。
// 名称：sys_fsetxattr
// 地址：0xc04a9610
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_fsetxattr(undefined4 param_1,char *param_2,void *param_3,size_t param_4,int param_5)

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
      iVar2 = setxattr(*(char **)(uVar3 + 0xc),param_2,param_3,param_4,param_5);
      mnt_drop_write_file(uVar3);
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return iVar2;
    }
  }
  return iVar2;
}
