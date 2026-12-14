// 功能：实现 default_setting_set_pagescanWindow：设置、写入或发送数据；调用 block，操作全局量 DAT_0047850e，根据条件分支处理。
// 名称：default_setting_set_pagescanWindow
// 地址：0x2c0e04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c0e2c) */

void default_setting_set_pagescanWindow(int param_1)

{
  if (param_1 != -1) {
    DAT_0047850e = (undefined2)param_1;
  }
  return;
}
