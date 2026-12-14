// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QXmlDefaultHandler::QXmlDefaultHandler，操作全局量 PTR_FUN_0001e188_1_0003ca8c、PTR_LAB_0001e1ee_1_0003cb0c，读写参数对象字段。
// 名称：FUN_0001cd08
// 地址：0x1cd08
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

QXmlDefaultHandler *
FUN_0001cd08(QXmlDefaultHandler *param_1,undefined4 param_2,undefined4 param_3,
            QXmlDefaultHandler param_4)

{
  QXmlDefaultHandler::QXmlDefaultHandler(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0001e188_1_0003ca8c;
  *(undefined ***)(param_1 + 4) = &PTR_LAB_0001e1ee_1_0003cb0c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001e1e8_1_0003cb2c;
  *(undefined ***)(param_1 + 0xc) = &PTR_LAB_0001e1e2_1_0003cb48;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001e1dc_1_0003cb60;
  *(undefined ***)(param_1 + 0x14) = &PTR_LAB_0001e1f4_1_0003cb90;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x34] = (QXmlDefaultHandler)0x0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  *(undefined4 **)(param_1 + 0x1c) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 **)(param_1 + 0x30) = &QArrayData::shared_null;
  param_1[0x35] = param_4;
  return param_1;
}
