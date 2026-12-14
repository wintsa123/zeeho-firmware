// 功能：把挂载迁移到新的 mountpoint：先摘除旧 mountpoint 链表和旧父挂载关联并清空相关字段，再 mnt_set_mountpoint 绑定新挂载点、__attach_mnt 接入父挂载，最后 put_mountpoint 并递减旧父/旧 dentry 计数
// 名称：mnt_change_mountpoint
// 地址：0xc04a6334
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_change_mountpoint(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar2 = (int *)param_3[0xe];
  iVar1 = param_3[0xd];
  iVar5 = param_3[0x1e];
  iVar3 = param_3[2];
  iVar4 = param_3[3];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  piVar2 = (int *)param_3[0x20];
  param_3[0xd] = (int)(param_3 + 0xd);
  param_3[0xe] = (int)(param_3 + 0xd);
  if (piVar2 != (int *)0x0) {
    iVar1 = param_3[0x1f];
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    param_3[0x1f] = 0;
    param_3[0x20] = 0;
  }
  piVar2 = (int *)param_3[1];
  if (piVar2 != (int *)0x0) {
    iVar1 = *param_3;
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    param_3[1] = 0;
  }
  mnt_set_mountpoint(param_1,param_2,param_3);
  __attach_mnt(param_3,param_1);
  put_mountpoint(iVar5);
  *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + -1;
  *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + -1;
  return;
}
