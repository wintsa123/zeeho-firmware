// 功能：实现 fixup：处理相关业务逻辑；调用 QIntValidator::fixup、QValidator::locale、FUN_41bb215c、QLocaleData::validateChars、QLocale::~QLocale，根据条件分支处理，返回处理结果。
// 名称：fixup
// 地址：0x41bb200c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIntValidator::fixup(QString&) const */

void __thiscall QIntValidator::fixup(QIntValidator *this,QString *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool local_2e;
  bool local_2d;
  undefined4 *local_2c;
  QLocale aQStack_28 [4];
  undefined4 *local_24 [2];

  local_2c = &QArrayData::shared_null;
  QValidator::locale();
  FUN_41bb215c((QLocale *)local_24);
  iVar1 = QLocaleData::validateChars(*local_24[0],param_1,0,&local_2c,0xffffffff);
  QLocale::~QLocale((QLocale *)local_24);
  if (((iVar1 != 0) &&
      (QLocaleData::bytearrayToLongLong
                 ((char *)((int)local_2c + local_2c[3]),10,&local_2e,&local_2d), local_2e != false))
     && (local_2d == false)) {
    QValidator::locale();
    QLocale::toString(CONCAT44(aQStack_28,(QLocale *)local_24));
    puVar2 = *(undefined4 **)param_1;
    *(undefined4 **)param_1 = local_24[0];
    local_24[0] = puVar2;
    FUN_41ad6ade((QLocale *)local_24);
    QLocale::~QLocale(aQStack_28);
  }
  FUN_41adc2cc(&local_2c);
  return;
}
