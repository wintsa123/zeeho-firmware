// 功能：实现 load：查询、读取或获取所需数据；调用 QTranslator::load、FUN_415b05bc、memcmp、FUN_415b1444，操作全局量 DAT_4168b908，根据条件分支处理，返回处理结果。
// 名称：load
// 地址：0x415b1684
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTranslator::load(unsigned char const*, int, QString const&) */

undefined4 __thiscall
QTranslator::load(QTranslator *this,uchar *param_1,int param_2,QString *param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(this + 4);
  FUN_415b05bc(uVar2);
  if (((param_1 == (uchar *)0x0) || (param_2 < 0x10)) ||
     (iVar1 = memcmp(param_1,&DAT_4168b908,0x10), iVar1 != 0)) {
    return 0;
  }
  uVar2 = FUN_415b1444(uVar2,param_1,param_2,param_3);
  return uVar2;
}
