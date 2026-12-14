// 功能：从父目录子对象链表摘除 yaffs_obj：先调用 yaffs_verify_obj_in_dir/yaffs_verify_dir 校验，若 dev 注册了删除回调则调用它，然后更新 children 双向链表指针、清空 parent 指针并再次校验目录。
// 名称：yaffs_remove_obj_from_dir
// 地址：0xc04f0ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_remove_obj_from_dir(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 8);
  yaffs_verify_obj_in_dir();
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  yaffs_verify_dir(uVar3);
  if ((iVar4 != 0) && (pcVar2 = *(code **)(iVar4 + 0x54), pcVar2 != (code *)0x0)) {
    (*pcVar2)(param_1);
  }
  piVar1 = *(int **)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x20);
  *(int **)(iVar4 + 4) = piVar1;
  *piVar1 = iVar4;
  *(int *)(param_1 + 0x20) = param_1 + 0x20;
  *(int *)(param_1 + 0x24) = param_1 + 0x20;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  yaffs_verify_dir(uVar3);
  return;
}
