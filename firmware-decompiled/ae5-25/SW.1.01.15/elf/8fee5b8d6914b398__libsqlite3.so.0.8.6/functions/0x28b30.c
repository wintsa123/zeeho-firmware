// 功能：实现 sqlite3_os_init：初始化、分配或创建对象并建立所需关联；调用 sqlite3_vfs_register，操作全局量 DAT_00099e38、DAT_00099e90，返回处理结果。
// 名称：sqlite3_os_init
// 地址：0x28b30
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_os_init(void)

{
  sqlite3_vfs_register(&DAT_00099e38,1);
  sqlite3_vfs_register(&DAT_00099e90,0);
  sqlite3_vfs_register(&DAT_00099ee8,0);
  sqlite3_vfs_register(&DAT_00099f40,0);
  return 0;
}
