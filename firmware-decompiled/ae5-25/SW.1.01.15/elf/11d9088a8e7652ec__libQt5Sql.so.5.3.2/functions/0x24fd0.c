// 功能：实现 cleanup：清理、释放相关资源或注销对象；调用 QSqlCachedResult::cleanup、FUN_00024f7e，返回处理结果。
// 名称：cleanup
// 地址：0x24fd0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::cleanup() */

void __thiscall QSqlCachedResult::cleanup(QSqlCachedResult *this)

{
  (**(code **)(*(int *)this + 0xc))(this,0xffffffff);
  (**(code **)(*(int *)this + 0x10))(this,0);
  FUN_00024f7e(*(undefined4 *)(this + 8));
  return;
}
