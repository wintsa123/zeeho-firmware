// 功能：实现 previous：处理相关业务逻辑；调用 QSqlQuery::previous、isSelect、isActive、isForwardOnly、at，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：previous
// 地址：0x1e624
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::previous() */

int __thiscall QSqlQuery::previous(QSqlQuery *this)

{
  int iVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = isSelect(this);
  if ((iVar1 != 0) && (iVar1 = isActive(this), iVar1 != 0)) {
    iVar1 = isForwardOnly();
    if (iVar1 == 0) {
      iVar1 = at(this);
      if (iVar1 == -2) {
        iVar1 = (**(code **)(**(int **)(*(int *)this + 4) + 0x54))();
        return iVar1;
      }
      if (iVar1 == -1) {
        return 0;
      }
      iVar1 = (**(code **)(**(int **)(*(int *)this + 4) + 0x4c))();
      if (iVar1 == 0) {
        (**(code **)(**(int **)(*(int *)this + 4) + 0xc))(*(int **)(*(int *)this + 4),0xffffffff);
        return 0;
      }
      return iVar1;
    }
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x4a;
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
    local_18 = "bool QSqlQuery::previous()";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QSqlQuery::seek: cannot seek backwards in a forward only query");
  }
  return 0;
}
