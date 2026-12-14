// 功能：解除当前进程与共享 files_struct 的关联：unshare_fd 成功后替换 current->files 并返回旧表，否则置空。
// 名称：unshare_files
// 地址：0xc041ee1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unshare_files(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  int aiStack_14 [2];

  iVar2 = *(int *)(((uint)auStack_18 & 0xffffe000) + 0xc);
  aiStack_14[0] = 0;
  iVar1 = unshare_fd(0x400,aiStack_14);
  if ((iVar1 == 0) && (aiStack_14[0] != 0)) {
    *param_1 = *(undefined4 *)(iVar2 + 0x330);
    *(int *)(iVar2 + 0x330) = aiStack_14[0];
    return;
  }
  *param_1 = 0;
  return;
}
