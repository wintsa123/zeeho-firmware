// 功能：实现 load：查询、读取或获取所需数据；调用 QTranslator::load、FUN_415b05bc、FUN_415b06ba、FUN_415b1028、FUN_414d7bdc，根据条件分支处理，返回处理结果。
// 名称：load
// 地址：0x415b16c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTranslator::load(QLocale const&, QString const&, QString const&, QString const&, QString const&)
    */

undefined4 __thiscall
QTranslator::load(QTranslator *this,QLocale *param_1,QString *param_2,QString *param_3,
                 QString *param_4,QString *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_24 [2];

  uVar2 = *(undefined4 *)(this + 4);
  FUN_415b05bc(uVar2);
  FUN_415b06ba(local_24,param_1,param_2,param_3,param_4,param_5);
  uVar1 = 0;
  if (*(int *)(local_24[0] + 4) != 0) {
    uVar1 = FUN_415b1028(uVar2,local_24,param_4);
  }
  FUN_414d7bdc(local_24);
  return uVar1;
}
