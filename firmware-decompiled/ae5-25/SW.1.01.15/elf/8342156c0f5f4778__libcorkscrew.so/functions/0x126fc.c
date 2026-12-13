// 功能：加载 ptrace_map_info_data_arch。
// 名称：load_ptrace_map_info_data_arch
// 地址：0x126fc
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void load_ptrace_map_info_data_arch(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_40;
  undefined1 auStack_3c [2];
  ushort local_3a;
  ushort local_38 [2];
  int local_34;
  int local_30;
  uint local_2c [2];

  iVar1 = try_get_word_ptrace(param_1,*(int *)(param_2 + 4) + 0x1c,&local_40);
  if (((iVar1 != 0) &&
      (iVar1 = try_get_word_ptrace(param_1,*(int *)(param_2 + 4) + 0x28,auStack_3c), iVar1 != 0)) &&
     (iVar1 = try_get_word_ptrace(param_1,*(int *)(param_2 + 4) + 0x2c,local_38), iVar1 != 0)) {
    iVar1 = 0;
    for (uVar4 = 0; local_38[0] != uVar4; uVar4 = uVar4 + 1) {
      iVar3 = *(int *)(param_2 + 4) + local_40 + iVar1;
      iVar2 = try_get_word_ptrace(param_1,iVar3);
      if (iVar2 == 0) break;
      iVar1 = iVar1 + (uint)local_3a;
      if (local_34 == 0x70000001) {
        iVar1 = try_get_word_ptrace(param_1,iVar3 + 4,&local_30);
        if ((iVar1 != 0) && (iVar1 = try_get_word_ptrace(param_1,iVar3 + 0x10,local_2c), iVar1 != 0)
           ) {
          *param_3 = *(int *)(param_2 + 4) + local_30;
          local_2c[0] = local_2c[0] >> 3;
          goto LAB_00012796;
        }
        break;
      }
    }
  }
  local_2c[0] = 0;
  *param_3 = 0;
LAB_00012796:
  param_3[1] = local_2c[0];
  return;
}
