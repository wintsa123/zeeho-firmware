// 功能：比较两个 fsnotify group 的排序关系：相同返回 0，一方为空按 NULL 最小处理，否则先比较 priority 字段（+0x20），相同再比较指针地址，返回 -1 表示 group1 在前、1 表示 group2 在前
// 名称：fsnotify_compare_groups
// 地址：0xc04b91a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fsnotify_compare_groups(uint param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_1 == param_2) {
    return 0;
  }
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
    if (*(uint *)(param_2 + 0x20) <= *(uint *)(param_1 + 0x20)) {
      if (param_1 < param_2 && *(uint *)(param_1 + 0x20) == *(uint *)(param_2 + 0x20)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0xffffffff;
      }
      return uVar1;
    }
  }
  return 1;
}
