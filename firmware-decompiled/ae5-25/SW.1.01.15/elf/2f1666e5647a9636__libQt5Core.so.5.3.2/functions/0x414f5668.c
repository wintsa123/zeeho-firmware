// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLocale::QLocale、QLocale::system、QLocale::~QLocale，操作全局量 PTR_FUN_414f5738_1_41786b6c，读写参数对象字段，返回处理结果。
// 名称：FUN_414f5668
// 地址：0x414f5668
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414f5668(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_1c;

  *param_1 = &PTR_FUN_414f5738_1_41786b6c;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = QArrayData::shared_null;
  param_1[5] = QArrayData::shared_null;
  param_1[0x16] = QListData::shared_null;
  param_1[0x17] = QArrayData::shared_null;
  uStack_1c = param_2;
  QLocale::QLocale((QLocale *)(param_1 + 0x18));
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_3;
  param_1[0x19] = param_2;
  QLocale::system((QLocale *)&uStack_1c);
  QLocale::operator=((QLocale *)(param_1 + 0x18),(QLocale *)&uStack_1c);
  QLocale::~QLocale((QLocale *)&uStack_1c);
  param_1[6] = 0x12000;
  param_1[7] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0x12000;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0;
  return param_1;
}
