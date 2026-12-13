// 功能：通过过程链接表转发对 QSqlQuery::seek 的调用。
// 名称：seek
// 地址：0x1dd40
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QSqlQuery::seek(QSqlQuery *this,int param_1,bool param_2)

{
  seek(this,param_1,param_2);
  return;
}
