// 功能：功能未能确认；可见对 anon_inode_getfd 的调用。
// 名称：gckOS_GetFd
// 地址：0xc056e9e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GetFd(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = anon_inode_getfd(param_1,&DAT_c06ede84,param_2,2);
  *param_3 = iVar1;
  if (iVar1 < 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
