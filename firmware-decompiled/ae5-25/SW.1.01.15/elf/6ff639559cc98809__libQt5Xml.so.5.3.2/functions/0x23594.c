// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021b1a、FUN_00021b64、QXmlParseException::QXmlParseException、FUN_00021dbe、QXmlParseException::~QXmlParseException，使用字符串 "no error occurred"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023594
// 地址：0x23594
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00023594(int param_1,QString *param_2)

{
  QXmlParseException *this;
  QXmlParseException aQStack_28 [4];
  QString aQStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  QString::operator=((QString *)(param_1 + 0x5c),param_2);
  if (*(int *)(param_1 + 0x80) != 0) {
    this = (QXmlParseException *)&local_20;
    if (*(undefined4 **)(param_1 + 0x5c) == &QArrayData::shared_null) {
      FUN_00021b1a(this,"no error occurred");
      this = aQStack_28;
      FUN_00021b64(aQStack_24,local_20,uStack_1c);
      QXmlParseException::QXmlParseException
                (this,aQStack_24,*(int *)(param_1 + 0xa0) + 1,*(int *)(param_1 + 0x9c) + 1,
                 (QString *)(param_1 + 0x30),(QString *)(param_1 + 0x34));
      FUN_00021dbe(aQStack_24);
    }
    else {
      QXmlParseException::QXmlParseException
                (this,(QString *)(param_1 + 0x5c),*(int *)(param_1 + 0xa0) + 1,
                 *(int *)(param_1 + 0x9c) + 1,(QString *)(param_1 + 0x30),
                 (QString *)(param_1 + 0x34));
    }
    (**(code **)(**(int **)(param_1 + 0x80) + 0x10))(*(int **)(param_1 + 0x80),this);
    QXmlParseException::~QXmlParseException(this);
  }
  return;
}
