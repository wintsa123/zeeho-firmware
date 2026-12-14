// 功能：__key_link：提交链接编辑：把编辑对象中的指针设置为待链接 key，调用 assoc_array_apply_edit 完成插入。
// 名称：__key_link
// 地址：0xc0500d88
// 组件：Linux
// 反编译器：Ghidra 12.2

void __key_link(int *param_1,undefined4 *param_2)

{
  bool bVar1;

  HintPreloadData(param_1);
  do {
    ExclusiveAccess(param_1);
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = *param_1 + 1;
  if ((undefined *)param_1[0x12] == &DAT_c081a888) {
    param_1 = (int *)((uint)param_1 | 2);
  }
  assoc_array_insert_set_object(*param_2,param_1);
  assoc_array_apply_edit(*param_2);
  *param_2 = 0;
  return;
}
