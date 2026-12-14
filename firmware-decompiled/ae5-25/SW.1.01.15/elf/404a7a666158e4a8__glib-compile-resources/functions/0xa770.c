// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_hash_table_ref、g_return_if_fail_warning，使用字符串 "GLib-GIO"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000a770
// 地址：0xa770
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 FUN_0000a770(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (((*(int *)(param_1 + 0x18) == 0) && (*(int *)(param_1 + 0x1c) == 0)) &&
     (*(int *)(param_1 + 0x20) == 0)) {
    uVar1 = g_hash_table_ref(param_2);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
  }
  else {
    uVar1 = g_return_if_fail_warning
                      ("GLib-GIO","gvdb_item_set_hash_table",
                       "!item->value && !item->table && !item->child");
  }
  return uVar1;
}
