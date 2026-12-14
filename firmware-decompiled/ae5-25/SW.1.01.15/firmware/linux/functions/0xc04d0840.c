// 功能：注销默认组包装：调用 configfs_unregister_group 后 kfree 释放包装对象。
// 名称：configfs_unregister_default_group
// 地址：0xc04d0840
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_unregister_default_group(undefined4 param_1)

{
  configfs_unregister_group();
  kfree(param_1);
  return;
}
