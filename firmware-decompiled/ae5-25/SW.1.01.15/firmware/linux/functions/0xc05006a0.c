// 功能：keyring 搜索迭代器：在 assoc_array 中找到满足类型/描述匹配的 key 后检查权限与有效性，返回命中 key 或继续遍历。
// 名称：keyring_search_iterator
// 地址：0xc05006a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyring_search_iterator(uint param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;

  param_1 = param_1 & 0xfffffffc;
  uVar1 = *(ushort *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x48) != *param_2) {
    return 0;
  }
  if (param_2[8] << 0x1e < 0) {
    if ((*(uint *)(param_1 + 0x44) & 0x22) != 0) {
      param_2[0xc] = -0x80;
      goto LAB_c0500712;
    }
    if ((*(int *)(param_1 + 0x28) != 0) && (*(int *)(param_1 + 0x28) <= param_2[0xd])) {
      if (-1 < param_2[8] << 0x1a) {
        param_2[0xc] = -0x7f;
      }
      goto LAB_c0500712;
    }
  }
  iVar2 = (*(code *)param_2[4])(param_1,param_2 + 4);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = param_2[8];
  if (-1 < (int)(uVar3 << 0x1c)) {
    iVar2 = key_task_permission(*(byte *)(param_2 + 0xb) | param_1,param_2[3],8);
    if (iVar2 < 0) {
      param_2[0xc] = -0xd;
      goto LAB_c0500712;
    }
    uVar3 = param_2[8];
  }
  if (((uint)(uVar1 >> 0xf) & uVar3 >> 1) == 0) {
    param_2[0xc] = param_1 | *(byte *)(param_2 + 0xb);
    return 1;
  }
  param_2[0xc] = (int)(short)uVar1;
LAB_c0500712:
  return param_2[10];
}
