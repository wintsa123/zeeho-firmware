// 功能：实现 arg：处理相关业务逻辑；调用 QString::arg、FUN_4150cb4c、QMessageLogger::warning、FUN_414f55f2、FUN_414f5592，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：arg
// 地址：0x41512404
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::arg(unsigned long long, int, int, QChar) const */

undefined4 *
QString::arg(undefined4 *param_1,undefined4 *param_2_00,undefined4 param_2,undefined4 param_3,
            undefined4 param_5,undefined4 param_6,short param_7)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_stack_ffffff98;
  undefined2 uVar7;
  undefined4 *local_58;
  undefined1 *local_54;
  undefined4 *local_50;
  undefined1 auStack_4c [4];
  int local_48;
  int local_44;
  undefined *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar7 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  FUN_4150cb4c(auStack_4c);
  if (local_48 == 0) {
    local_3c = (undefined *)0x1;
    uStack_38 = 0x1c9f;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qstring.cpp";
    local_30 = "QString QString::arg(qulonglong, int, int, QChar) const";
    local_2c = "default";
    QMessageLogger::warning();
    uVar2 = FUN_414f55f2(&local_50,"QString::arg: Argument missing:");
    puVar3 = (undefined4 *)FUN_414f5592(uVar2,param_2_00);
    QTextStream::operator<<((QTextStream *)*puVar3,',');
    puVar3 = (undefined4 *)FUN_414f557e(puVar3);
    QTextStream::operator<<((QTextStream *)*puVar3,CONCAT44(param_3,param_2));
    FUN_414f557e(puVar3);
    FUN_414fc978(&local_50);
    *param_1 = *param_2_00;
    FUN_414d5462();
  }
  else {
    if (param_7 == 0x30) {
      uVar6 = 2;
    }
    else {
      uVar6 = 0;
    }
    local_58 = (undefined4 *)QArrayData::shared_null;
    if (local_44 < local_48) {
      uVar4 = FUN_414fd518();
      uVar2 = param_5;
      FUN_414fe930(&local_50,uVar4,param_2,param_3,0xffffffff,param_6,param_5,uVar6);
      puVar3 = local_50;
      uVar7 = (undefined2)((uint)uVar2 >> 0x10);
      local_50 = local_58;
      local_58 = puVar3;
      FUN_414d7bdc(&local_50);
    }
    local_54 = QArrayData::shared_null;
    if (0 < local_44) {
      QLocale::QLocale((QLocale *)&local_50);
      iVar5 = QLocale::numberOptions((QLocale *)&local_50);
      if (-1 < iVar5 << 0x1f) {
        uVar6 = uVar6 | 0x20;
      }
      FUN_4150212e((QLocale *)&local_50);
      uVar2 = param_5;
      FUN_414fe930(&local_3c,*local_50,param_2,param_3,0xffffffff,param_6,param_5,uVar6);
      puVar1 = local_3c;
      uVar7 = (undefined2)((uint)uVar2 >> 0x10);
      local_3c = local_54;
      local_54 = puVar1;
      FUN_414d7bdc(&local_3c);
      QLocale::~QLocale((QLocale *)&local_50);
    }
    FUN_4150e9d0(param_1,param_2_00,auStack_4c,param_5,&local_58,&local_54,CONCAT22(uVar7,param_7));
    FUN_414d7bdc(&local_54);
    FUN_414d7bdc(&local_58);
  }
  return param_1;
}
