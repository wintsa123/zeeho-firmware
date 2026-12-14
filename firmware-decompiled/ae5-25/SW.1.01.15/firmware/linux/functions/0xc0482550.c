// 功能：按页类型选择 rmap 遍历：PageAnon 时调用 rmap_walk_anon，否则调用 rmap_walk_file，传入 rmap_walk_control 与 locked 参数并返回控制结果。
// 名称：rmap_walk
// 地址：0xc0482550
// 组件：Linux
// 反编译器：Ghidra 12.2

void rmap_walk(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    iVar1 = *(int *)(param_1 + 0x14) + -1;
  }
  else {
    iVar1 = param_1;
  }
  if ((*(uint *)(iVar1 + 4) & 1) == 0) {
    rmap_walk_file();
    return;
  }
  rmap_walk_anon(param_1,param_2,0);
  return;
}
