// 功能：创建设备节点 pty：new_inode 分配 inode、init_special_inode 设为字符设备并写入设备号，d_alloc_name 命名、d_add 加入 pts 目录并触发 fsnotify。
// 名称：devpts_pty_new
// 地址：0xc04d1f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

int devpts_pty_new(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char acStack_2c [16];

  iVar3 = *(int *)(*(int *)(param_1 + 0x38) + 0x40);
  iVar1 = new_inode();
  if (iVar1 == 0) {
    return -0xc;
  }
  *(uint *)(iVar1 + 0x24) = param_2 + 3;
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(iVar1 + 4) =
         *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x308) + 0x1c);
    iVar2 = *(int *)(param_1 + 0x20);
  }
  else {
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 0x20);
  }
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 8) =
         *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack_40 & 0xffffe000) + 0xc) + 0x308) + 0x20);
  }
  else {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x28);
  }
  current_time(&uStack_38,iVar1);
  *(undefined4 *)(iVar1 + 0x48) = uStack_38;
  *(undefined4 *)(iVar1 + 0x4c) = uStack_34;
  *(undefined4 *)(iVar1 + 0x38) = uStack_38;
  *(undefined4 *)(iVar1 + 0x3c) = uStack_34;
  *(undefined4 *)(iVar1 + 0x40) = uStack_38;
  *(undefined4 *)(iVar1 + 0x44) = uStack_34;
  init_special_inode(iVar1,*(ushort *)(param_1 + 0x2c) | 0x2000,param_2 | 0x8800000);
  sprintf(acStack_2c,"%d",param_2);
  iVar2 = d_alloc_name(iVar3,acStack_2c);
  if (iVar2 == 0) {
    iput(iVar1);
    return -0xc;
  }
  *(undefined4 *)(iVar2 + 100) = param_3;
  d_add(iVar2,iVar1);
  uStack_3c = 0;
  uStack_40 = *(undefined4 *)(iVar2 + 0x20);
  fsnotify(*(undefined4 *)(iVar3 + 0x28),0x100,*(undefined4 *)(iVar2 + 0x28),2);
  return iVar2;
}
