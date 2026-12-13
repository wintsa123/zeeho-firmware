// 功能：功能未能确认；可见对 __fdget、listxattr 的调用。
// 名称：sys_flistxattr
// 地址：0xc04a96dc
// 组件：Linux
// 反编译器：Ghidra 12.2

ssize_t sys_flistxattr(undefined4 param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  ssize_t sVar2;
  uint uVar3;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    sVar2 = -9;
  }
  else {
    sVar2 = listxattr(*(char **)(uVar3 + 0xc),param_2,param_3);
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return sVar2;
    }
  }
  return sVar2;
}
