// 功能：把 nameidata 当前路径直接跳到给定 struct path：释放当前 path 的 dentry/mount 引用，获取新 path 引用并更新 nd->path/nd->inode，用于 procfs 等魔符号链接。
// 名称：nd_jump_link
// 地址：0xc049c430
// 组件：Linux
// 反编译器：Ghidra 12.2

void nd_jump_link(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_10;

  puVar2 = *(undefined4 **)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x31c);
  uStack_10 = param_4;
  dput(puVar2[1]);
  mntput(*puVar2);
  iVar1 = param_1[1];
  *puVar2 = *param_1;
  puVar2[1] = iVar1;
  puVar2[8] = *(undefined4 *)(iVar1 + 0x28);
  puVar2[9] = puVar2[9] | 0x1000;
  return;
}
