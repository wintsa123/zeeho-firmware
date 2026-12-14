// 功能：__attach_mnt：把 mount 挂到 mountpoint 的链表中：设置 mnt_mountpoint、mnt_parent，将 mnt_child 链入父 mount 的 mnt_mounts，把 mnt_instance 链入 sb 的 s_mounts 并更新计数。
// 名称：__attach_mnt
// 地址：0xc04a4fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __attach_mnt(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;

  piVar1 = DAT_c08009e4;
  iVar2 = *DAT_c08009e4;
  *param_1 = iVar2;
  param_1[1] = (int)piVar1;
  *piVar1 = (int)param_1;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = param_1;
  }
  puVar3 = *(undefined4 **)(param_2 + 0x30);
  *(int **)(param_2 + 0x30) = param_1 + 0xd;
  param_1[0xd] = param_2 + 0x2c;
  param_1[0xe] = (int)puVar3;
  *puVar3 = param_1 + 0xd;
  return;
}
