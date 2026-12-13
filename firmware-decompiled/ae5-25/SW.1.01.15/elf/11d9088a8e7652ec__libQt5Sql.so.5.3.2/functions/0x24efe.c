// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：cache
// 地址：0x24efe
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::cache() */

undefined4 __thiscall QSqlCachedResult::cache(QSqlCachedResult *this)

{
  return *(undefined4 *)(this + 8);
}
