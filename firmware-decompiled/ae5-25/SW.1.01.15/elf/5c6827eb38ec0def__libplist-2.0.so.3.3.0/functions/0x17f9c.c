// 功能：实现 plist_string_val_compare：检查条件或比较数据并返回判断结果；调用 plist_get_node_type、strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：plist_string_val_compare
// 地址：0x17f9c
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

int plist_string_val_compare(int param_1,char *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return -1;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 3) {
    iVar1 = strcmp((char *)**(undefined4 **)(param_1 + 0xc),param_2);
    return iVar1;
  }
  return -1;
}
