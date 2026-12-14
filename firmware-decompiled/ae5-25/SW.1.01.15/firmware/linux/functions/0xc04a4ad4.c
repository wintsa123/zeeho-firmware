// 功能：用新 file 替换目标 fd：必要时 expand_files 扩容；若 newfd 已被占用则 __close_fd 关闭旧 file，再 do_dup2 安装新 file 并设置 close-on-exec。
// 名称：replace_fd
// 地址：0xc04a4ad4
// 组件：Linux
// 反编译器：Ghidra 12.2

int replace_fd(uint param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_98 [128];

  iVar1 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  uVar2 = *(undefined4 *)(iVar1 + 0x330);
  if (param_2 == 0) {
    iVar1 = __close_fd(uVar2,param_1);
    return iVar1;
  }
  if (param_1 < *(uint *)(*(int *)(iVar1 + 0x338) + 0x218)) {
    iVar1 = expand_files(uVar2,param_1);
    if (-1 < iVar1) {
      iVar1 = do_dup2(uVar2,param_2,param_1,param_3);
      return iVar1;
    }
  }
  else {
    iVar1 = -9;
  }
  return iVar1;
}
