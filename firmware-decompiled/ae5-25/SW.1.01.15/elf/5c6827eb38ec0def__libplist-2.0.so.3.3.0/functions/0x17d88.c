// 功能：实现 plist_bool_val_is_true：检查条件或比较数据并返回判断结果；调用 plist_get_node_type、plist_get_bool_val，根据条件分支处理，返回处理结果。
// 名称：plist_bool_val_is_true
// 地址：0x17d88
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

bool plist_bool_val_is_true(int param_1)

{
  int iVar1;
  char local_9;

  if (param_1 == 0) {
    return false;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 0) {
    local_9 = '\0';
    plist_get_bool_val(param_1,&local_9);
    return local_9 == '\x01';
  }
  return false;
}
