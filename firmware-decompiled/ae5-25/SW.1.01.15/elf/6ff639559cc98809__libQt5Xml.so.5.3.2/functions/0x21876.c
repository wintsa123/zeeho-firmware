// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021b1a、FUN_00021b64、QXmlSimpleReader::setFeature、FUN_00021dbe，使用字符串 "http://xml.org/sax/features/namespaces"。
// 名称：FUN_00021876
// 地址：0x21876
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00021876(QXmlSimpleReader *param_1,bool param_2)

{
  QString aQStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  FUN_00021b1a(&local_20,"http://xml.org/sax/features/namespaces");
  FUN_00021b64(aQStack_24,local_20,uStack_1c);
  QXmlSimpleReader::setFeature(param_1,aQStack_24,param_2);
  FUN_00021dbe(aQStack_24);
  FUN_00021b1a(&local_20,"http://xml.org/sax/features/namespace-prefixes");
  FUN_00021b64(aQStack_24,local_20,uStack_1c);
  QXmlSimpleReader::setFeature(param_1,aQStack_24,(bool)(param_2 ^ 1));
  FUN_00021dbe(aQStack_24);
  FUN_00021b1a(&local_20,"http://trolltech.com/xml/features/report-whitespace-only-CharData");
  FUN_00021b64(aQStack_24,local_20,uStack_1c);
  QXmlSimpleReader::setFeature(param_1,aQStack_24,false);
  FUN_00021dbe(aQStack_24);
  return;
}
