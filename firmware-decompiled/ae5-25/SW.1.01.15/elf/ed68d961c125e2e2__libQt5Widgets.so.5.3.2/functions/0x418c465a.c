// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::locale、QLocale::standaloneDayName、QLocale::~QLocale、QLocale::dayName、FUN_4186e0ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c465a
// 地址：0x418c465a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_418c465a(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar2 = param_2[0xd];
  puVar3 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  uStack_24 = param_4;
  if (iVar2 == 2) {
    QWidget::locale();
    uVar1 = 1;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        *param_1 = &QArrayData::shared_null;
        return param_1;
      }
      QWidget::locale();
      QLocale::standaloneDayName((QString *)&local_2c,(QLocale *)&uStack_24,param_3,2);
      QLocale::~QLocale((QLocale *)&uStack_24);
      QWidget::locale();
      QLocale::dayName((QLocale *)&uStack_24,(QLocale *)&uStack_28,param_3,2,puVar3);
      iVar2 = operator==((QString *)&local_2c,(QString *)&uStack_24);
      FUN_4186e0ca((QLocale *)&uStack_24);
      QLocale::~QLocale((QLocale *)&uStack_28);
      if (iVar2 == 0) {
        *param_1 = local_2c;
        local_2c = &QArrayData::shared_null;
      }
      else {
        QString::left((int)param_1);
      }
      FUN_4186e0ca((QString *)&local_2c);
      return param_1;
    }
    QWidget::locale();
    uVar1 = 0;
  }
  QLocale::dayName(param_1,(QLocale *)&uStack_24,param_3,uVar1,puVar3);
  QLocale::~QLocale((QLocale *)&uStack_24);
  return param_1;
}
