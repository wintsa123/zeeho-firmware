// 功能：实现 fromRawData：处理相关业务逻辑；调用 QJsonDocument::fromRawData、operator_new、FUN_4158f3d0、QJsonDocument、FUN_4158fde4，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：fromRawData
// 地址：0x4158fcfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::fromRawData(char const*, int, QJsonDocument::DataValidation) */

QJsonDocument * __thiscall
QJsonDocument::fromRawData(QJsonDocument *this,uint param_1,undefined4 param_2,int param_4)

{
  Data *pDVar1;
  int iVar2;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((param_1 & 3) == 0) {
    pDVar1 = operator_new(0x10);
    *(undefined4 *)pDVar1 = 0;
    *(undefined4 *)(pDVar1 + 4) = param_2;
    *(uint *)(pDVar1 + 8) = param_1;
    *(undefined4 *)(pDVar1 + 0xc) = 0;
    if ((param_4 == 1) || (iVar2 = FUN_4158f3d0(), iVar2 != 0)) {
      QJsonDocument(this,pDVar1);
      return this;
    }
    FUN_4158fde4(pDVar1);
    operator_delete(pDVar1);
  }
  else {
    local_34 = 1;
    uStack_30 = 0xbc;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/json/qjsondocument.cpp"
    ;
    local_28 =
    "static QJsonDocument QJsonDocument::fromRawData(const char*, int, QJsonDocument::DataValidation)"
    ;
    local_24 = "default";
    QMessageLogger::warning();
    FUN_414f55f2(auStack_38,"QJsonDocument::fromRawData: data has to have 4 byte alignment");
    FUN_414fc978(auStack_38);
  }
  QJsonDocument(this);
  return this;
}
