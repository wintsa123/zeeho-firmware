// 功能：创建 default_group。
// 名称：create_default_group
// 地址：0xc04d0da0
// 组件：Linux
// 反编译器：Ghidra 12.2

int create_default_group(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(undefined4 *)(param_1 + 0x30);
  if (*param_2 == 0) {
    *param_2 = (int)(param_2 + 1);
  }
  iVar2 = d_alloc_name(uVar1);
  if (iVar2 == 0) {
    iVar3 = -0xc;
  }
  else {
    d_add(iVar2,0);
    iVar3 = configfs_attach_group(param_1,param_2,iVar2,param_3,param_4);
    if (iVar3 == 0) {
      *(uint *)(*(int *)(iVar2 + 100) + 0x24) = *(uint *)(*(int *)(iVar2 + 100) + 0x24) | 0x80;
      return 0;
    }
    if (*(int *)(iVar2 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
      link_group_part_0();
    }
    d_drop(iVar2);
    dput(iVar2);
  }
  return iVar3;
}
