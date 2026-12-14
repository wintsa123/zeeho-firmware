// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187f7ea、FUN_4187f7d6、FUN_4198bb70、QEasingCurve::type，使用字符串 " Time: start:"，读写参数对象字段，返回处理结果。
// 名称：FUN_419890d4
// 地址：0x419890d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419890d4(undefined4 param_1,longlong *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  puVar1 = (undefined4 *)FUN_4187f7ea(param_1,"\n  Time: start:");
  QTextStream::operator<<((QTextStream *)*puVar1,*param_2);
  uVar2 = FUN_4187f7d6(puVar1);
  puVar1 = (undefined4 *)FUN_4187f7ea(uVar2," duration:");
  QTextStream::operator<<((QTextStream *)*puVar1,param_2[1]);
  uVar2 = FUN_4187f7d6(puVar1);
  FUN_4187f7ea(uVar2," stop progress:");
  FUN_4198bb70(*(undefined4 *)((int)param_2 + 0x1c));
  FUN_4187f7ea(param_1,"\n  Pos: start:");
  uVar2 = FUN_4198bb70((int)param_2[2]);
  FUN_4187f7ea(uVar2," delta:");
  uVar2 = FUN_4198bb70(*(undefined4 *)((int)param_2 + 0x14));
  FUN_4187f7ea(uVar2," stop:");
  FUN_4198bb70((int)param_2[4]);
  puVar1 = (undefined4 *)FUN_4187f7ea(param_1,"\n  Curve: type:");
  iVar3 = QEasingCurve::type();
  QTextStream::operator<<((QTextStream *)*puVar1,iVar3);
  uVar2 = FUN_4187f7d6(puVar1);
  FUN_4187f7ea(uVar2,"\n");
  return param_1;
}
