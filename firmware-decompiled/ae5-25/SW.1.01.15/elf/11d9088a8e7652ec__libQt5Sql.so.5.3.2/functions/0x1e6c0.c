// 功能：实现 first：处理相关业务逻辑；调用 QSqlQuery::first、isSelect、isActive、isForwardOnly、at，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：first
// 地址：0x1e6c0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::first() */

undefined4 __thiscall QSqlQuery::first(QSqlQuery *this)

{
  int iVar1;
  undefined4 uVar2;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = isSelect(this);
  if ((iVar1 != 0) && (iVar1 = isActive(this), iVar1 != 0)) {
    iVar1 = isForwardOnly();
    if ((iVar1 == 0) || (iVar1 = at(this), iVar1 < 0)) {
      uVar2 = (**(code **)(**(int **)(*(int *)this + 4) + 0x50))();
      return uVar2;
    }
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x27;
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
    local_10 = "bool QSqlQuery::first()";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,"QSqlQuery::seek: cannot seek backwards in a forward only query");
  }
  return 0;
}
