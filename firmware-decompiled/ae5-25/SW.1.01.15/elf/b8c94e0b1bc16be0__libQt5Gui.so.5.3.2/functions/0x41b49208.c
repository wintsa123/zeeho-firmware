// 功能：实现 scan：解析输入并执行相应处理流程；调用 QCss::Scanner::scan、FUN_41b46b10、FUN_41b46cb8、FUN_41b4d944、FUN_41ad6ade，包含循环遍历，返回处理结果。
// 名称：scan
// 地址：0x41b49208
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Scanner::scan(QString const&, QVector<QCss::Symbol>*) */

void QCss::Scanner::scan(QString *param_1,QVector *param_2)

{
  int iVar1;
  QString aQStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_41b46b10(aQStack_38,param_1);
  local_28 = 0;
  local_24 = &QArrayData::shared_null;
  local_20 = 0;
  local_1c = 0xffffffff;
  iVar1 = FUN_41b46cb8(aQStack_38);
  while (iVar1 != -1) {
    local_28 = iVar1;
    QString::operator=((QString *)&local_24,aQStack_38);
    local_20 = local_30;
    local_1c = local_2c;
    FUN_41b4d944(param_2,&local_28);
    iVar1 = FUN_41b46cb8(aQStack_38);
  }
  FUN_41ad6ade((QString *)&local_24);
  FUN_41ad6ade(aQStack_38);
  return;
}
