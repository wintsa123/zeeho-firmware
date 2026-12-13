// 功能：功能未能确认；检查条件 param_1 != 0。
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
