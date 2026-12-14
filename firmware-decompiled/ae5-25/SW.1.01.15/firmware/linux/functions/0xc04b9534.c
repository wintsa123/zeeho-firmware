// 功能：从已有 mark 复制关键字段到新 mark：复制掩码、group（带引用）、ignored_mask 与掩码标志等字段
// 名称：fsnotify_duplicate_mark
// 地址：0xc04b9534
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_duplicate_mark(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  param_1[7] = param_2[7];
  uVar1 = 0;
  if (param_2[2] != 0) {
    fsnotify_get_group();
    uVar1 = param_2[2];
  }
  param_1[2] = uVar1;
  *param_1 = *param_2;
  param_1[10] = param_2[10];
  return;
}
