// 功能：实现 testAndParseUri：解析输入并执行相应处理流程；调用 QCss::Parser::testAndParseUri、test、parseFunction、QString::toLower、FUN_41ae827e，操作全局量 DAT_41bce321、LAB_41b47d1a，根据条件分支处理，读写参数对象字段。
// 名称：testAndParseUri
// 地址：0x41b47cdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Parser::testAndParseUri(QString*) */

int __thiscall QCss::Parser::testAndParseUri(Parser *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_3c;
  undefined4 *puStack_38;
  QString aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  uVar3 = *(undefined4 *)(this + 4);
  iVar1 = test(this,0x13);
  if (iVar1 == 0) {
    return 0;
  }
  local_3c = &QArrayData::shared_null;
  puStack_38 = &QArrayData::shared_null;
  iVar2 = parseFunction((QString *)this,(QString *)&local_3c);
  iVar1 = 0;
  if (iVar2 != 0) {
    QString::toLower();
    FUN_41ae827e(&local_30,&DAT_41bce321);
    local_28 = local_30;
    uStack_24 = uStack_2c;
    iVar1 = QString::operator==(aQStack_34,local_30,uStack_2c);
    FUN_41ad6ade(aQStack_34);
    if (iVar1 != 0) {
      QString::operator=(param_1,(QString *)&puStack_38);
      FUN_41b468ba(param_1);
      goto LAB_41b47d1a;
    }
  }
  *(undefined4 *)(this + 4) = uVar3;
LAB_41b47d1a:
  FUN_41ad6ade((QString *)&puStack_38);
  FUN_41ad6ade((QString *)&local_3c);
  return iVar1;
}
