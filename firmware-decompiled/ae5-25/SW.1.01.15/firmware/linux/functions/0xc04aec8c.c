// 功能：检查结构长度，按描述符写回 64 位文件系统统计量。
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
