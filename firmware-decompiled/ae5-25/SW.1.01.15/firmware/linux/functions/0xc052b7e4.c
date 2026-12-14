// 功能：deadline 请求合并后更新排序树：先 elv_rb_del 删除旧节点，再 elv_rb_add 以新的扇区位置重新插入。
// 名称：deadline_merged_request
// 地址：0xc052b7e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_merged_request(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 != 1) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  if (*(uint *)(param_2 + 0x2c) >> 0x1d == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 4;
  }
  elv_rb_del(iVar1 + iVar2);
  if (*(uint *)(param_2 + 0x2c) >> 0x1d == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 4;
  }
  elv_rb_add(iVar1 + iVar2,param_2);
  return;
}
