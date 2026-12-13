// 功能：功能未能确认；可见对 fd_statfs、do_statfs64 的调用。
// 名称：sys_fstatfs64
// 地址：0xc04aec8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_fstatfs64(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_60 [88];

  if (param_2 != 0x54) {
    return -0x16;
  }
  iVar1 = fd_statfs(param_1,auStack_60);
  if (iVar1 == 0) {
    iVar1 = do_statfs64(auStack_60,param_3);
    return iVar1;
  }
  return iVar1;
}
