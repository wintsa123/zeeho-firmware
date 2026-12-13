// 功能：功能未能确认；可见对 __fdget、getxattr 的调用。
// 名称：sys_fgetxattr
// 地址：0xc04a9690
// 组件：Linux
// 反编译器：Ghidra 12.2

ssize_t sys_fgetxattr(undefined4 param_1,char *param_2,void *param_3,size_t param_4)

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
    sVar2 = getxattr(*(char **)(uVar3 + 0xc),param_2,param_3,param_4);
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return sVar2;
    }
  }
  return sVar2;
}
